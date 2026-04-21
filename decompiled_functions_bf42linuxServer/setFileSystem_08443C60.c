// Original: setFileSystem
// Cleaned: setFileSystem
// Address: 0x08443C60


/* dice::ref2::io::CacheManager::setFileSystem(dice::ref2::io::IFileSystem*) */

void __thiscall dice::ref2::io::CacheManager::setFileSystem(CacheManager *this,IFileSystem *param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    *(undefined4 *)(this + 8) = 0;
  }
  *(IFileSystem **)(this + 8) = param_1;
  if (param_1 != (IFileSystem *)0x0) {
    (*(code *)**(undefined4 **)param_1)(param_1);
  }
  return;
}

