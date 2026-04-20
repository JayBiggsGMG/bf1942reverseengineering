/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::CacheManager::invalidateAll
 * Entry: 00274edc
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00274f1c) */
/* dice::ref2::io::CacheManager::invalidateAll() */

void __thiscall dice::ref2::io::CacheManager::invalidateAll(CacheManager *this)

{
  bool bVar1;
  undefined4 *puVar2;
  string asStack_20 [32];
  
  puVar2 = fileManager;
  if ((*(int *)(this + 8) == 0) &&
     (bVar1 = fileManager != (undefined4 *)0x0, *(undefined4 **)(this + 8) = fileManager, bVar1)) {
    (**(code **)*puVar2)(puVar2);
  }
  std::string::string(asStack_20,"Cache");
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),asStack_20);
  std::string::~string(asStack_20);
  return;
}


