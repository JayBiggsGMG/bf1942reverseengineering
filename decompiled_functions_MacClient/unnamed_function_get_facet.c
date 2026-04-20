/*
 * Program: Battlefield 1942
 * Function: std::__get_facet
 * Entry: 0079f314
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__get_facet(std::locale const&, unsigned long, std::locale::facet const*&) */

void std::__get_facet(locale *param_1,ulong param_2,facet **param_3)

{
  int *piVar1;
  pthread_mutex_t *ppVar2;
  int iVar3;
  
  ppVar2 = (pthread_mutex_t *)get_locale_mutex();
  iVar3 = _pthread_mutex_lock(ppVar2);
  if (iVar3 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  piVar1 = *(int **)param_1;
  *param_3 = (facet *)0x0;
  if (param_2 < (uint)piVar1[1]) {
    *param_3 = *(facet **)(*piVar1 + param_2 * 4);
  }
  iVar3 = _pthread_mutex_unlock(ppVar2);
  if (iVar3 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  return;
}


