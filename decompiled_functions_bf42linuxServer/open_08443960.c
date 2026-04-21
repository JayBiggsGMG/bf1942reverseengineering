// Original: open
// Cleaned: open
// Address: 0x08443960


/* dice::ref2::io::CacheManager::open(std::string const&) */

int __thiscall dice::ref2::io::CacheManager::open(CacheManager *this,char *__file,int __oflag,...)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  allocator *paVar5;
  allocator *extraout_ECX;
  CacheManager *pCVar6;
  int local_2c [7];
  
  puVar2 = fileManager;
  if ((*(int *)(this + 8) == 0) &&
     (*(undefined4 **)(this + 8) = fileManager, puVar2 != (undefined4 *)0x0)) {
    (**(code **)*puVar2)(puVar2);
  }
  iVar4 = *(int *)(*(int *)__file + -0xc);
  if (iVar4 != 0) {
    pCVar6 = this;
    getCacheFileName((string *)local_2c);
    piVar3 = (int *)(**(code **)(**(int **)(this + 8) + 0xc))
                              (*(int **)(this + 8),(string *)local_2c,2,0,1,pCVar6,__file,iVar4);
    paVar5 = (allocator *)(local_2c[0] + -0xc);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar4 < 1) {
      std::string::_Rep::_M_destroy(paVar5);
      paVar5 = extraout_ECX;
    }
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar4 = (**(code **)(*piVar3 + 8))(piVar3,IID_IAsyncStream,paVar5,paVar5);
    if (iVar4 != 0) {
      return iVar4;
    }
    (**(code **)(*piVar3 + 4))(piVar3);
  }
  return 0;
}

