/*
 * Program: Battlefield 1942
 * Function: std::__add_facet
 * Entry: 0079f3b0
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__add_facet(std::locale const&, unsigned long, void*, std::locale::facet const*&) */

void std::__add_facet(locale *param_1,ulong param_2,void *param_3,facet **param_4)

{
  pthread_mutex_t *ppVar1;
  int iVar2;
  
  ppVar1 = (pthread_mutex_t *)get_locale_mutex();
  iVar2 = _pthread_mutex_lock(ppVar1);
  if (iVar2 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  __locale_imp::replace(*(__locale_imp **)param_1,param_3,param_2);
  *param_4 = *(facet **)(**(int **)param_1 + param_2 * 4);
  iVar2 = _pthread_mutex_unlock(ppVar1);
  if (iVar2 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  return;
}


