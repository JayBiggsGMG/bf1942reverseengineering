// Original: ~stringbuf
// Cleaned: stringbuf
// Address: 0x0833E640


/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x50);
  *(undefined4 *)this = 0x8712610;
  LOCK();
  piVar1 = (int *)(iVar3 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    string::_Rep::_M_destroy((allocator *)(iVar3 + -0xc));
  }
  *(undefined4 *)this = 0x8712540;
  this[0x10] = (stringbuf)0x0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  locale::~locale((locale *)(this + 0x30));
  return;
}

