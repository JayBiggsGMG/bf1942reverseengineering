/*
 * Program: Battlefield 1942
 * Function: Metrowerks::mutex::~mutex
 * Entry: 008ebad8
 * Naming: semantic
 */


/* Metrowerks::mutex::~mutex() */

int __thiscall Metrowerks::mutex::~mutex(mutex *this)

{
  int iVar1;
  
  iVar1 = _pthread_mutex_destroy((pthread_mutex_t *)this);
  return iVar1;
}


