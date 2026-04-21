/*
 * Program: Battlefield 1942
 * Function: Metrowerks::recursive_mutex::recursive_mutex
 * Entry: 007a155c
 * Naming: semantic
 */


/* Metrowerks::recursive_mutex::recursive_mutex() */

int __thiscall Metrowerks::recursive_mutex::recursive_mutex(recursive_mutex *this)

{
  int iVar1;
  pthread_mutexattr_t apStack_20 [2];
  
  iVar1 = _pthread_mutexattr_init(apStack_20);
  if (iVar1 != 0) {
    detail::throw_thread_resource_error();
  }
  iVar1 = _pthread_mutexattr_settype(apStack_20,2);
  if ((iVar1 != 0) || (iVar1 = _pthread_mutex_init((pthread_mutex_t *)this,apStack_20), iVar1 != 0))
  {
    _pthread_mutexattr_destroy(apStack_20);
    detail::throw_thread_resource_error();
  }
  iVar1 = _pthread_mutexattr_destroy(apStack_20);
  return iVar1;
}


