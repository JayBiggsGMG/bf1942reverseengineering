// Original: lock
// Cleaned: lock
// Address: 0x0845B860


/* dice::ref2::Mutex::lock() */

void __thiscall dice::ref2::Mutex::lock(Mutex *this)

{
  pthread_mutex_lock(*(pthread_mutex_t **)this);
  return;
}

