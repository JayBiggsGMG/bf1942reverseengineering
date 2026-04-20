/*
 * Program: Battlefield 1942
 * Function: std::locale::id::init_get
 * Entry: 0079f460
 * Naming: semantic
 */


/* std::locale::id::init_get() */

void __thiscall std::locale::id::init_get(id *this)

{
  pthread_mutex_t *ppVar1;
  int iVar2;
  
  ppVar1 = (pthread_mutex_t *)get_locale_mutex();
  iVar2 = _pthread_mutex_lock(ppVar1);
  if (iVar2 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  if (*(int *)this == 0) {
    id_count_s = id_count_s + 1;
    *(int *)this = id_count_s;
  }
  iVar2 = _pthread_mutex_unlock(ppVar1);
  if (iVar2 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  return;
}


