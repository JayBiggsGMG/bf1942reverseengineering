/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::CacheManager::isCached
 * Entry: 00274d44
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00274d88) */
/* dice::ref2::io::CacheManager::isCached(std::string const&) */

undefined8 dice::ref2::io::CacheManager::isCached(string *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  string asStack_20 [32];
  
  puVar2 = fileManager;
  if ((*(int *)(param_1 + 8) == 0) &&
     (bVar1 = fileManager != (undefined4 *)0x0, *(undefined4 **)(param_1 + 8) = fileManager, bVar1))
  {
    (**(code **)*puVar2)(puVar2);
  }
  getCacheFileName(asStack_20);
  uVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x10))(*(int **)(param_1 + 8),asStack_20);
  std::string::~string(asStack_20);
  return uVar3;
}


