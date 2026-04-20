/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::CacheManager::invalidate
 * Entry: 00274e14
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00274e58) */
/* dice::ref2::io::CacheManager::invalidate(std::string const&) */

void dice::ref2::io::CacheManager::invalidate(string *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  string asStack_20 [32];
  
  puVar2 = fileManager;
  if ((*(int *)(param_1 + 8) == 0) &&
     (bVar1 = fileManager != (undefined4 *)0x0, *(undefined4 **)(param_1 + 8) = fileManager, bVar1))
  {
    (**(code **)*puVar2)(puVar2);
  }
  getCacheFileName(asStack_20);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),asStack_20);
  std::string::~string(asStack_20);
  return;
}


