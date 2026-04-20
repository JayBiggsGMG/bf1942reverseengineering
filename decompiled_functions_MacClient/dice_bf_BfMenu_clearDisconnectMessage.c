/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::clearDisconnectMessage
 * Entry: 00426598
 * Naming: semantic
 */


/* dice::bf::BfMenu::clearDisconnectMessage() */

void __thiscall dice::bf::BfMenu::clearDisconnectMessage(BfMenu *this)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (this[0x3c0] == (BfMenu)0x0) {
    if ((longlong)(-(((ulonglong)(byte)this[0x3c8] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar1 = *(uint *)(this + 0x3cc);
    }
    else {
      uVar1 = (byte)this[0x3c8] & 0x7f;
    }
    if (uVar1 == 0) goto LAB_0042664c;
  }
  std::wstring::assign((wstring *)(this + 0x3c8),L"");
  if ((longlong)(-(((ulonglong)(byte)this[0x3c8] << 0x20) >> 0x27) << 0x20) < 0) {
    uVar2 = (ulonglong)*(uint *)(this + 0x3d0);
  }
  else {
    uVar2 = (longlong)(int)this + 0x3cc;
  }
  (**(code **)(**(int **)(this + 0x3d4) + 0x48))
            (*(int **)(this + 0x3d4),*(undefined4 *)(this + 0x114),uVar2);
LAB_0042664c:
  this[0x3c0] = (BfMenu)0x0;
  return;
}


