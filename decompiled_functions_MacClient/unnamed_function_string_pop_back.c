/*
 * Program: Battlefield 1942
 * Function: std::string::pop_back
 * Entry: 007f6b84
 * Naming: semantic
 */


/* std::string::pop_back() */

void __thiscall std::string::pop_back(string *this)

{
  int iVar1;
  uint uVar2;
  
  if (((ulonglong)(uint)(byte)*this << 0x20) >> 0x27 == 0) {
    uVar2 = (byte)*this & 0x7f;
    this[uVar2] = (string)0x0;
    *this = (string)((char)uVar2 - 1U & 0x7f | (byte)*this & 0x80);
    return;
  }
  iVar1 = *(int *)(this + 4);
  *(undefined1 *)(*(int *)(this + 8) + iVar1 + -1) = 0;
  *(int *)(this + 4) = iVar1 + -1;
  return;
}


