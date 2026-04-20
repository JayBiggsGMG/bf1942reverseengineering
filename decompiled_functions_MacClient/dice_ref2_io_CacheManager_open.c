/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::CacheManager::open
 * Entry: 00274bec
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00274c34) */
/* dice::ref2::io::CacheManager::open(std::string const&) */

ulonglong __thiscall dice::ref2::io::CacheManager::open(CacheManager *this,string *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  int *piVar4;
  string asStack_20 [32];
  
  puVar2 = fileManager;
  if ((*(int *)(this + 8) == 0) &&
     (bVar1 = fileManager != (undefined4 *)0x0, *(undefined4 **)(this + 8) = fileManager, bVar1)) {
    (**(code **)*puVar2)(puVar2);
  }
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar3 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar3 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar3 == 0) {
    uVar3 = 0;
  }
  else {
    getCacheFileName(asStack_20);
    piVar4 = (int *)(**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),asStack_20,2,0,1);
    std::string::~string(asStack_20);
    if (piVar4 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*piVar4 + 8))(piVar4,0xb4fa63fc);
      if ((uVar3 & 0xffffffff) == 0) {
        (**(code **)(*piVar4 + 4))(piVar4);
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}


