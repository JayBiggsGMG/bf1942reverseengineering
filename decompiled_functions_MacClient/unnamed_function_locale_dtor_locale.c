/*
 * Program: Battlefield 1942
 * Function: std::locale::~locale
 * Entry: 0079f29c
 * Naming: semantic
 */


/* std::locale::~locale() */

void __thiscall std::locale::~locale(locale *this)

{
  pthread_mutex_t *ppVar1;
  int iVar2;
  
  ppVar1 = (pthread_mutex_t *)get_locale_mutex();
  iVar2 = _pthread_mutex_lock(ppVar1);
  if (iVar2 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  tr1::shared_ptr<std::__locale_imp>::reset((shared_ptr<std::__locale_imp> *)this);
  iVar2 = _pthread_mutex_unlock(ppVar1);
  if (iVar2 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  tr1::shared_ptr<std::__locale_imp>::~shared_ptr((shared_ptr<std::__locale_imp> *)this);
  return;
}


