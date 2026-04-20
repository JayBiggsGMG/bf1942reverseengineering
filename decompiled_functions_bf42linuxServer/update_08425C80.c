// Original: update
// Cleaned: update
// Address: 0x08425C80


/* dice::ref2::io::FileManager::update() */

void __thiscall dice::ref2::io::FileManager::update(FileManager *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x34))(piVar1);
  }
  return;
}

