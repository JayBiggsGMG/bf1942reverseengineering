// Original: invalidate
// Cleaned: invalidate
// Address: 0x08443AB0


/* dice::ref2::io::CacheManager::invalidate(std::string const&) */

void __thiscall dice::ref2::io::CacheManager::invalidate(CacheManager *this,string *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_1c [4];
  
  puVar2 = fileManager;
  iVar3 = *(int *)(this + 8);
  if (iVar3 == 0) {
    *(undefined4 **)(this + 8) = fileManager;
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = (**(code **)*puVar2)(puVar2);
    }
  }
  getCacheFileName((string *)local_1c);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),(string *)local_1c,param_1,iVar3);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar3 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return;
}

