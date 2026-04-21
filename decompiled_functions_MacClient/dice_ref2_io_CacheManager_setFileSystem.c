/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::CacheManager::setFileSystem
 * Entry: 00275028
 * Naming: semantic
 */


/* dice::ref2::io::CacheManager::setFileSystem(dice::ref2::io::IFileSystem*) */

void __thiscall dice::ref2::io::CacheManager::setFileSystem(CacheManager *this,IFileSystem *param_1)

{
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 4))();
    *(undefined4 *)(this + 8) = 0;
  }
  *(IFileSystem **)(this + 8) = param_1;
  if (param_1 != (IFileSystem *)0x0) {
    (*(code *)**(undefined4 **)param_1)(param_1);
  }
  return;
}


