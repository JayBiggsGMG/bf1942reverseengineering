/*
 * Program: Battlefield 1942
 * Function: std::__locale_imp::~__locale_imp
 * Entry: 0079eeb0
 * Naming: semantic
 */


/* std::__locale_imp::~__locale_imp() */

void __thiscall std::__locale_imp::~__locale_imp(__locale_imp *this)

{
  uint uVar1;
  uint uVar2;
  pthread_mutex_t *ppVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  ppVar3 = (pthread_mutex_t *)get_locale_mutex();
  iVar4 = _pthread_mutex_lock(ppVar3);
  if (iVar4 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  uVar1 = *(uint *)(this + 4);
  iVar4 = 0;
  for (uVar6 = 0; uVar6 < uVar1; uVar6 = uVar6 + 1) {
    piVar5 = *(int **)(*(int *)this + iVar4);
    if (piVar5 != (int *)0x0) {
      uVar2 = piVar5[1];
      piVar5[1] = (int)((ulonglong)uVar2 - 1);
      if ((ulonglong)uVar2 - 1 != 0) {
        piVar5 = (int *)0x0;
      }
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))();
      }
    }
    iVar4 = iVar4 + 4;
  }
  iVar4 = _pthread_mutex_unlock(ppVar3);
  if (iVar4 != 0) {
    Metrowerks::detail::throw_lock_error();
  }
  string::~string((string *)(this + 0xc));
  __vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
            ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)this);
  return;
}


