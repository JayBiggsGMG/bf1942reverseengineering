// Original: decStreamCount
// Cleaned: decStreamCount
// Address: 0x0842AA10


/* dice::ref2::io::FlatArchive::decStreamCount() */

void __thiscall dice::ref2::io::FlatArchive::decStreamCount(FlatArchive *this)

{
  int *piVar1;
  
  *(int *)(this + 0x44) = *(int *)(this + 0x44) + -1;
  if (this[0x48] != (FlatArchive)0x0) {
    piVar1 = *(int **)(this + 0x10);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1);
      *(undefined4 *)(this + 0x10) = 0;
    }
    this[0x48] = (FlatArchive)0x0;
  }
  return;
}

