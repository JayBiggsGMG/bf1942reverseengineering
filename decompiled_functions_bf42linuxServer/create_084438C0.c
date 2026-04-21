// Original: create
// Cleaned: create
// Address: 0x084438C0


/* dice::ref2::io::CacheManager::create(std::string const&) */

undefined4 __thiscall dice::ref2::io::CacheManager::create(CacheManager *this,string *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  CacheManager *pCVar4;
  int iVar5;
  int local_2c [7];
  
  puVar2 = fileManager;
  if ((*(int *)(this + 8) == 0) &&
     (*(undefined4 **)(this + 8) = fileManager, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(puVar2);
  }
  iVar5 = *(int *)(*(int *)param_1 + -0xc);
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else {
    pCVar4 = this;
    getCacheFileName((string *)local_2c);
    uVar3 = (**(code **)(**(int **)(this + 8) + 0xc))
                      (*(int **)(this + 8),(string *)local_2c,0,2,0,pCVar4,param_1,iVar5);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return uVar3;
}

