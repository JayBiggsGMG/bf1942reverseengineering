/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::clearLocalKillMessage
 * Entry: 004268f4
 * Naming: semantic
 */


/* dice::bf::BfMenu::clearLocalKillMessage() */

void __thiscall dice::bf::BfMenu::clearLocalKillMessage(BfMenu *this)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (*(char *)(setup + 0x2c2) != '\0') {
    return;
  }
  if (this[0x3f0] == (BfMenu)0x0) {
    if ((longlong)(-(((ulonglong)(byte)this[0x3f8] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar1 = *(uint *)(this + 0x3fc);
    }
    else {
      uVar1 = (byte)this[0x3f8] & 0x7f;
    }
    if (uVar1 == 0) goto LAB_004269c8;
  }
  std::wstring::assign((wstring *)(this + 0x3f8),L"");
  if ((longlong)(-(((ulonglong)(byte)this[0x3f8] << 0x20) >> 0x27) << 0x20) < 0) {
    uVar2 = (ulonglong)*(uint *)(this + 0x400);
  }
  else {
    uVar2 = (longlong)(int)this + 0x3fc;
  }
  (**(code **)(**(int **)(this + 0x404) + 0x48))
            (*(int **)(this + 0x404),*(undefined4 *)(this + 0x114),uVar2);
LAB_004269c8:
  this[0x3f0] = (BfMenu)0x0;
  return;
}


