// Original: unlock
// Cleaned: unlock
// Address: 0x0845B880


/* dice::ref2::Mutex::unlock() */

void __thiscall dice::ref2::Mutex::unlock(Mutex *this)

{
  pthread_mutex_unlock(*(pthread_mutex_t **)this);
  return;
}

