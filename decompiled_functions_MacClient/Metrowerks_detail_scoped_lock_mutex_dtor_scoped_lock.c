/*
 * Program: Battlefield 1942
 * Function: Metrowerks::detail::scoped_lock<Metrowerks::mutex>::~scoped_lock
 * Entry: 008ebaf8
 * Naming: semantic
 */


/* Metrowerks::detail::scoped_lock<Metrowerks::mutex>::~scoped_lock() */

void __thiscall
Metrowerks::detail::scoped_lock<Metrowerks::mutex>::~scoped_lock
          (scoped_lock<Metrowerks::mutex> *this)

{
  int iVar1;
  
  if ((this[4] != (scoped_lock<Metrowerks::mutex>)0x0) &&
     (iVar1 = _pthread_mutex_unlock(*(pthread_mutex_t **)this), iVar1 != 0)) {
    throw_lock_error();
  }
  return;
}


