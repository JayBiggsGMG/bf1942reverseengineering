// Original: ~File
// Cleaned: File
// Address: 0x083FB2B0


/* dice::ref2::io::File::~File() */

void __thiscall dice::ref2::io::File::~File(File *this)

{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return;
}

