// Original: Mutex
// Cleaned: Mutex
// Address: 0x0845B7A0


/* dice::ref2::Mutex::Mutex() */

void __thiscall dice::ref2::Mutex::Mutex(Mutex *this)

{
  pthread_mutex_t *__mutex;
  
  __mutex = operator_new(0x18);
  pthread_mutex_init(__mutex,(pthread_mutexattr_t *)0x0);
  *(pthread_mutex_t **)this = __mutex;
  return;
}

