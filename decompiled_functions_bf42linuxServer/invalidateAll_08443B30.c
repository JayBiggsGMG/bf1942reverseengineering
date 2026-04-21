// Original: invalidateAll
// Cleaned: invalidateAll
// Address: 0x08443B30


/* dice::ref2::io::CacheManager::invalidateAll() */

void __thiscall dice::ref2::io::CacheManager::invalidateAll(CacheManager *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  allocator *paVar4;
  allocator local_2c [16];
  int local_1c [4];
  
  puVar3 = fileManager;
  if (*(int *)(this + 8) == 0) {
    *(undefined4 **)(this + 8) = fileManager;
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(puVar3);
      in_ECX = extraout_ECX;
    }
  }
  paVar4 = local_2c;
  std::string::string((string *)local_1c,"Cache",paVar4);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),(string *)local_1c,paVar4,in_ECX);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return;
}

