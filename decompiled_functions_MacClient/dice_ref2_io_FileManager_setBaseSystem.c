/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::FileManager::setBaseSystem
 * Entry: 002871bc
 * Naming: semantic
 */


/* dice::ref2::io::FileManager::setBaseSystem(dice::ref2::io::IFileSystem*) */

void __thiscall dice::ref2::io::FileManager::setBaseSystem(FileManager *this,IFileSystem *param_1)

{
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 4))();
    *(undefined4 *)(this + 0x14) = 0;
  }
  *(IFileSystem **)(this + 0x14) = param_1;
  if (param_1 != (IFileSystem *)0x0) {
    (*(code *)**(undefined4 **)param_1)(param_1);
  }
  return;
}


