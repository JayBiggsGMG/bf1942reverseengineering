/*
 * Program: Battlefield 1942
 * Function: std::locale::locale
 * Entry: 0079f0ec
 * Naming: semantic
 */


/* std::locale::locale() */

void __thiscall std::locale::locale(locale *this)

{
  pthread_mutex_t *ppVar1;
  int iVar2;
  shared_ptr *psVar3;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  ppVar1 = (pthread_mutex_t *)get_locale_mutex();
  iVar2 = _pthread_mutex_lock(ppVar1);
  if (iVar2 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  psVar3 = (shared_ptr *)global();
  tr1::shared_ptr<std::__locale_imp>::operator=((shared_ptr<std::__locale_imp> *)this,psVar3);
  iVar2 = _pthread_mutex_unlock(ppVar1);
  if (iVar2 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  return;
}


