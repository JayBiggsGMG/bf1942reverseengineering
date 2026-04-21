/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::clearPauseMessage
 * Entry: 00426448
 * Naming: semantic
 */


/* dice::bf::BfMenu::clearPauseMessage() */

void __thiscall dice::bf::BfMenu::clearPauseMessage(BfMenu *this)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (this[0x3a8] == (BfMenu)0x0) {
    if ((longlong)(-(((ulonglong)(byte)this[0x3b0] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar1 = *(uint *)(this + 0x3b4);
    }
    else {
      uVar1 = (byte)this[0x3b0] & 0x7f;
    }
    if (uVar1 == 0) goto LAB_004264fc;
  }
  std::wstring::assign((wstring *)(this + 0x3b0),L"");
  if ((longlong)(-(((ulonglong)(byte)this[0x3b0] << 0x20) >> 0x27) << 0x20) < 0) {
    uVar2 = (ulonglong)*(uint *)(this + 0x3b8);
  }
  else {
    uVar2 = (longlong)(int)this + 0x3b4;
  }
  (**(code **)(**(int **)(this + 0x3bc) + 0x48))
            (*(int **)(this + 0x3bc),*(undefined4 *)(this + 0x114),uVar2);
LAB_004264fc:
  this[0x3a8] = (BfMenu)0x0;
  return;
}


