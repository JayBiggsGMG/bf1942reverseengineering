// Original: closeFile
// Cleaned: closeFile
// Address: 0x0842A990


/* dice::ref2::io::FlatArchive::closeFile() */

void __thiscall dice::ref2::io::FlatArchive::closeFile(FlatArchive *this)

{
  int *piVar1;
  
  if (*(int *)(this + 0x44) == 0) {
    piVar1 = *(int **)(this + 0x10);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      *(undefined4 *)(this + 0x10) = 0;
    }
    this[0x48] = (FlatArchive)0x0;
  }
  else {
    this[0x48] = (FlatArchive)0x1;
  }
  return;
}

