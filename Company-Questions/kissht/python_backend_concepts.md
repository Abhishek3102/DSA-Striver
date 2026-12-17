# Python Backend Development: FastAPI, Django, Async & Sync

## How Python Backend Works

### Request-Response Cycle
1. **Client sends HTTP request** (GET, POST, PUT, DELETE, etc.)
2. **Web server** (e.g., uvicorn, gunicorn, nginx) receives the request
3. **Framework** routes the request to the appropriate handler/view
4. **Business logic** processes the request
5. **Database** operations (if needed)
6. **Response** sent back to client in JSON, HTML, or other format

### WSGI vs ASGI

#### WSGI (Web Server Gateway Interface)
- Standard for Python web servers and applications
- Synchronous: one request at a time per thread
- Used by Django, Flask (traditional)
- Example servers: Gunicorn, uWSGI

#### ASGI (Asynchronous Server Gateway Interface)
- Standard for asynchronous Python web applications
- Supports concurrent connections, WebSockets, async views
- Used by FastAPI, Starlette, Django Channels
- Example servers: Uvicorn, Hypercorn

---

## FastAPI

### Overview
- Modern, fast web framework for building APIs with Python 3.7+
- Based on **Starlette** and **Pydantic**
- Automatically generates interactive API documentation (Swagger UI & ReDoc)
- Built-in type validation using Python type hints
- Asynchronous by default
- Performance comparable to NodeJS and Go

### Key Features
- **Type hints**: Automatic validation and documentation
- **Automatic docs**: `/docs` endpoint for Swagger UI
- **Dependency injection**: Built-in system for reusable components
- **Async support**: Native `async def` endpoints
- **Validation**: Request body, query params, path params using Pydantic
- **Security**: OAuth2, JWT, API key support
- **Testing**: Integrated with `pytest`

### Basic FastAPI App

```python
from fastapi import FastAPI
from pydantic import BaseModel

app = FastAPI()

# Request data model
class Item(BaseModel):
    name: str
    description: str = None
    price: float
    tax: float = None

# GET endpoint
@app.get("/")
async def root():
    return {"message": "Hello World"}

# POST endpoint with validation
@app.post("/items/")
async def create_item(item: Item):
    return {"item_name": item.name, "price": item.price}

# Path and query parameters
@app.get("/items/{item_id}")
async def read_item(item_id: int, q: str = None):
    return {"item_id": item_id, "q": q}
```

### Dependency Injection

```python
from fastapi import Depends, FastAPI

app = FastAPI()

def common_parameter(q: str = None):
    return q

@app.get("/items/")
async def read_item(q: str = Depends(common_parameter)):
    return {"q": q}
```

### Security - OAuth2 Password Flow

```python
from fastapi import FastAPI, Depends, HTTPException, status
from fastapi.security import OAuth2PasswordBearer, OAuth2PasswordRequestForm
from pydantic import BaseModel

app = FastAPI()
oauth2_scheme = OAuth2PasswordBearer(tokenUrl="token")

class User(BaseModel):
    username: str
    email: str
    full_name: str = None

# Token endpoint
@app.post("/token")
async def login(form_data: OAuth2PasswordRequestForm = Depends()):
    # Authenticate user...
    user = {"username": form_data.username}
    # Create JWT token...
    return {"access_token": "token", "token_type": "bearer"}

# Protected endpoint
@app.get("/users/me/")
async def read_users_me(token: str = Depends(oauth2_scheme)):
    # Verify token...
    return {"token": token}
```

---

## Django

### Overview
- "Batteries included" web framework
- Follows MTV (Model-Template-View) pattern, similar to MVC
- ORM for database operations
- Admin interface built-in
- Built-in authentication system
- Supports both sync and async (Django 3.1+)

### Key Components

#### Models (ORM)
```python
from django.db import models

class Book(models.Model):
    title = models.CharField(max_length=100)
    author = models.CharField(max_length=100)
    price = models.DecimalField(max_digits=10, decimal_places=2)
    published_date = models.DateField()
    
    def __str__(self):
        return self.title
```

#### Views
```python
from django.views import View
from django.http import JsonResponse
from .models import Book

class BookListView(View):
    def get(self, request):
        books = Book.objects.all()
        data = [{'title': b.title, 'author': b.author} for b in books]
        return JsonResponse(data, safe=False)
```

#### URLs (Routing)
```python
from django.urls import path
from .views import BookListView

urlpatterns = [
    path('books/', BookListView.as_view(), name='book-list'),
]
```

#### Templates
- Django Template Language (DTL)
- `render()` function to pass context to templates
- Template inheritance with `{% extends %}` and `{% block %}`

#### Admin Interface
- `python manage.py createsuperuser`
- Register models: `admin.site.register(Book)`
- Automatic CRUD interface

### Django Settings
- `settings.py`: Configuration for databases, installed apps, middleware, etc.
- `INSTALLED_APPS`: List of installed applications
- `MIDDLEWARE`: Request processing pipeline
- `DATABASES`: Database configuration
- `STATIC_URL`, `MEDIA_URL` for static files

### Django ORM Key Features
- **QuerySet API**: `Model.objects.all()`, `.filter()`, `.exclude()`, `.get()`
- **Relationships**: `ForeignKey`, `ManyToManyField`, `OneToOneField`
- **Aggregations**: `.aggregate()`, `.annotate()`
- **Transactions**: `with transaction.atomic():`

### Django vs FastAPI Comparison

| Aspect | FastAPI | Django |
|--------|---------|--------|
| Type | Async-first | Sync-first (async supported) |
| Performance | High (ASGI, fewer overheads) | Good, but more overhead |
| Learning Curve | Lower for API-focused | Steeper, "batteries included" |
| Admin Interface | None (build yourself) | Built-in |
| ORM | Pydantic models | Full-featured Django ORM |
| Documentation | Auto-generated | Manual or drf-yasg/spectacular |
| Best for | APIs, microservices | Full-web apps, rapid development |

---

## Async vs Sync Programming in Python

### Synchronous (Sync)
- Code executes line by line
- Each operation waits for the previous to complete
- Uses threads for concurrency
- Blocking I/O operations wait for completion

```python
import time

def fetch_data():
    time.sleep(2)  # Simulates 2-second I/O operation
    return "Data"

def main():
    print("Start")
    result1 = fetch_data()
    result2 = fetch_data()
    print(f"Results: {result1}, {result2}")
    print("End")

# Total time: ~4 seconds (two 2-second operations sequentially)
```

### Asynchronous (Async)
- Code can pause and resume at await points
- Non-blocking I/O operations
- Single thread handles multiple tasks
- Uses `asyncio` event loop

```python
import asyncio

async def fetch_data():
    await asyncio.sleep(2)  # Non-blocking sleep
    return "Data"

async def main():
    print("Start")
    result1 = await fetch_data()
    result2 = await fetch_data()
    print(f"Results: {result1}, {result2}")
    print("End")

# Total time: ~2 seconds (both operations concurrent)
```

### When to Use Each

| Scenario | Use Sync | Use Async |
|----------|----------|-----------|
| Simple CRUD operations | ✓ | ✗ |
| CPU-bound tasks | ✓ | ✗ |
| Many concurrent I/O operations | ✗ | ✓ |
| WebSockets, long-polling | ✗ | ✓ |
| Third-party sync libraries | ✓ | ✗ |
| External APIs, database calls | ✗ | ✓ |

### `asyncio` Event Loop

```python
import asyncio

async def task_1():
    print("Task 1 started")
    await asyncio.sleep(1)
    print("Task 1 completed")

async def task_2():
    print("Task 2 started")
    await asyncio.sleep(1)
    print("Task 2 completed")

async def main():
    # Run tasks concurrently
    await asyncio.gather(task_1(), task_2())

# Entry point
if __name__ == "__main__":
    asyncio.run(main())
```

### Key Async Concepts

1. **`async def`**: Defines asynchronous functions
2. **`await`**: Pauses function execution until awaited coroutine completes
3. **`asyncio.run()`**: Runs the event loop
4. **`asyncio.gather()`**: Runs multiple async tasks concurrently
5. **`await asyncio.sleep()`**: Non-blocking sleep (unlike `time.sleep()`)
6. **`create_task()`**: Schedule coroutines to run concurrently
7. **`await` only works inside async functions**
8. **Mixing sync and async**: Use `asyncio.to_thread()` or `run_in_executor()` for blocking code

### ThreadPoolExecutor for Mixed Environments

```python
import asyncio
from concurrent.futures import ThreadPoolExecutor

loop = asyncio.get_event_pool()

def blocking_operation():
    time.sleep(2)  # This blocks the thread but not the event loop
    return "result"

async def main():
    # Run blocking code in a thread pool
    result = await loop.run_in_executor(None, blocking_operation)
    print(result)

asyncio.run(main())
```

---

## FastAPI vs Django: When to Choose Which

### Choose FastAPI when:
- Building REST APIs or microservices
- Need automatic OpenAPI documentation
- Performance is critical
- Working with modern Python type hints
- Building JWT-authenticated APIs
- Need WebSocket support
- Lightweight, quick to set up

### Choose Django when:
- Building full-web applications (not just APIs)
- Need admin interface out-of-the-box
- Built-in authentication and user management required
- Complex database relationships
- Templates and server-side rendering needed
- Rapid prototyping with "batteries included"
- Content-driven websites, e-commerce platforms

---

## Common Python Backend Interview Questions

### Async/Sync Questions

1. **What is the Global Interpreter Lock (GIL) and how does it affect async programming?**
   - GIL prevents multiple threads from executing Python bytecodes simultaneously
   - Async programming doesn't use threads for I/O, so GIL is less of a concern
   - For CPU-bound tasks, use multiprocessing to bypass GIL
   - Async allows concurrent I/O on a single thread, bypassing GIL limitations for I/O

2. **Difference between threading and asyncio for I/O-bound tasks**
   - Threading: Each thread has its own stack, memory overhead, GIL contention
   - Asyncio: Single thread, coroutines, minimal overhead, cooperative multitasking
   - Threading: Better for CPU-bound; Asyncio: Better for I/O-bound

3. **Can we use async with Django?**
   - Yes, since Django 3.1
   - Use `async def` views
   - ASGI server required (Uvicorn/Hypercorn)
   - Not all Django features are async-ready (ORM by default is sync)
   - Use `sync_to_async` for synchronous code in async views

4. **When would you choose FastAPI over Django?**
   - APIs only, need automatic docs
   - Performance critical
   - Modern type hint workflow
   - Microservices architecture

5. **How do you handle blocking code in async FastAPI?**
   - Use `await asyncio.to_thread()` 
   - Use `run_in_executor()`
   - Offload to separate process with multiprocessing
   - Make the operation truly async if possible

### FastAPI Specific Questions

6. **How does FastAPI validate request bodies?**
   - Using Pydantic models as function parameters
   - Automatic JSON parsing and validation
   - Returns 422 Unprocessable Entity for invalid data
   - Generates documentation from type hints

7. **What are path operation decorators in FastAPI?**
   - `@app.get()`, `@app.post()`, `@app.put()`, `@app.delete()`
   - `@app.options()`, `@app.head()`
   - Can specify status codes, tags, dependencies
   - Support regular expressions in paths

8. **Explain FastAPI dependency injection**
   - `Depends()` function
   - Can be functions, classes, or instances
   - Resolution order: path params → query params → body → dependencies
   - Useful for authentication, database sessions, caching

### Django Specific Questions

9. **Explain Django's MTV pattern**
   - **Model**: Data structure, database interaction
   - **Template**: Presentation layer, HTML
   - **View**: Business logic, controls flow
   - Similar to MVC but View = Controller in MVC

10. **How does Django ORM prevent SQL injection?**
    - Parameterized queries under the hood
    - `.filter()`, `.get()` use placeholders
    - Never concatenate strings to build queries
    - `extra()` raw SQL should be used cautiously

11. **Django middleware vs views**
    - **Middleware**: Global processing, before/after view execution
    - **Views**: Specific request handling, returns response
    - Middleware order matters in `MIDDLEWARE` list
    - Examples: Authentication, CORS, logging, session

12. **What are Django class-based views (CBVs)?**
    - Inheritance-based view structure
    - Mixins for code reuse
    - Generic views: `ListView`, `CreateView`, `UpdateView`, `DeleteView`
    - More reusable than function-based views

---

*Focus on understanding the request-response cycle, async fundamentals, and when to use each framework. Practice building simple APIs with FastAPI and basic Django views.*