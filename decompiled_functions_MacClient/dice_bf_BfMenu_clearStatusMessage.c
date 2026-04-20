/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::clearStatusMessage
 * Entry: 004262a8
 * Naming: semantic
 */


/* dice::bf::BfMenu::clearStatusMessage() */

void __thiscall dice::bf::BfMenu::clearStatusMessage(BfMenu *this)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (this[0x390] == (BfMenu)0x0) {
    if ((longlong)(-(((ulonglong)(byte)this[0x398] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar1 = *(uint *)(this + 0x39c);
    }
    else {
      uVar1 = (byte)this[0x398] & 0x7f;
    }
    if (uVar1 == 0) goto LAB_0042635c;
  }
  std::wstring::assign((wstring *)(this + 0x398),L"");
  if ((longlong)(-(((ulonglong)(byte)this[0x398] << 0x20) >> 0x27) << 0x20) < 0) {
    uVar2 = (ulonglong)*(uint *)(this + 0x3a0);
  }
  else {
    uVar2 = (longlong)(int)this + 0x39c;
  }
  (**(code **)(**(int **)(this + 0x3a4) + 0x48))
            (*(int **)(this + 0x3a4),*(undefined4 *)(this + 0x114),uVar2);
LAB_0042635c:
  this[0x390] = (BfMenu)0x0;
  return;
}


