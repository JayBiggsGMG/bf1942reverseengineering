/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::CacheManager::create
 * Entry: 00274ae8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00274b2c) */
/* dice::ref2::io::CacheManager::create(std::string const&) */

undefined8 __thiscall dice::ref2::io::CacheManager::create(CacheManager *this,string *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  undefined8 uVar4;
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
    uVar4 = 0;
  }
  else {
    getCacheFileName(asStack_20);
    uVar4 = (**(code **)(**(int **)(this + 8) + 0xc))(*(int **)(this + 8),asStack_20,0,2,0);
    std::string::~string(asStack_20);
  }
  return uVar4;
}


