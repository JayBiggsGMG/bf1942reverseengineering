/*
 * Program: Battlefield 1942
 * Function: std::locale::locale
 * Entry: 0079f18c
 * Naming: semantic
 */


/* std::locale::locale(std::locale const&) */

void __thiscall std::locale::locale(locale *this,locale *param_1)

{
  pthread_mutex_t *ppVar1;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  ppVar1 = (pthread_mutex_t *)get_locale_mutex();
  iVar2 = _pthread_mutex_lock(ppVar1);
  if (iVar2 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  tr1::shared_ptr<std::__locale_imp>::operator=
            ((shared_ptr<std::__locale_imp> *)this,(shared_ptr *)param_1);
  iVar2 = _pthread_mutex_unlock(ppVar1);
  if (iVar2 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  return;
}


