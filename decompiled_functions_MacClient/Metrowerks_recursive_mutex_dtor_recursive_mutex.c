/*
 * Program: Battlefield 1942
 * Function: Metrowerks::recursive_mutex::~recursive_mutex
 * Entry: 008eeaa8
 * Naming: semantic
 */


/* Metrowerks::recursive_mutex::~recursive_mutex() */

int __thiscall Metrowerks::recursive_mutex::~recursive_mutex(recursive_mutex *this)

{
  int iVar1;
  
  iVar1 = _pthread_mutex_destroy((pthread_mutex_t *)this);
  return iVar1;
}


