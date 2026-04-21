// Original: getSize
// Cleaned: getSize
// Address: 0x08421DD0


/* dice::ref2::io::BufferedStream::getSize() */

undefined4 __thiscall dice::ref2::io::BufferedStream::getSize(BufferedStream *this)

{
  int *piVar1;
  undefined4 uVar2;
  
  flushWrite();
  uVar2 = 0;
  piVar1 = *(int **)(this + 0x14);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x30))(piVar1);
  }
  return uVar2;
}

