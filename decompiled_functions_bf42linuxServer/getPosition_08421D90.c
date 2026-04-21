// Original: getPosition
// Cleaned: getPosition
// Address: 0x08421D90


/* dice::ref2::io::BufferedStream::getPosition() */

int __thiscall dice::ref2::io::BufferedStream::getPosition(BufferedStream *this)

{
  int *piVar1;
  int iVar2;
  
  flushWrite();
  iVar2 = 0;
  piVar1 = *(int **)(this + 0x14);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1);
    iVar2 = (iVar2 - *(int *)(this + 0x20)) + *(int *)(this + 0x24);
  }
  return iVar2;
}

