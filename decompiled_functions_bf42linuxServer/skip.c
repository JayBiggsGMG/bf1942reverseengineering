// Original: skip
// Cleaned: skip
// Address: 0x08421A40


/* dice::ref2::io::BufferedStream::skip(unsigned int) */

undefined4 __thiscall dice::ref2::io::BufferedStream::skip(BufferedStream *this,uint param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 extraout_EDX;
  
  flushWrite();
  uVar2 = *(int *)(this + 0x20) - *(int *)(this + 0x24);
  if (param_1 < uVar2) {
    *(uint *)(this + 0x24) = *(int *)(this + 0x24) + param_1;
  }
  else {
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    cVar1 = (**(code **)(**(int **)(this + 0x10) + 0x14))
                      (*(int **)(this + 0x10),param_1 - uVar2,extraout_EDX,extraout_EDX);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

