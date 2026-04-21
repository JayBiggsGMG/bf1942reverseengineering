// Original: ~Mutex
// Cleaned: Mutex
// Address: 0x0845B800


/* dice::ref2::Mutex::~Mutex() */

void __thiscall dice::ref2::Mutex::~Mutex(Mutex *this)

{
  pthread_mutex_t *__mutex;
  
  __mutex = *(pthread_mutex_t **)this;
  if (__mutex == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_destroy(__mutex);
  operator_delete(__mutex);
  return;
}

