/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::outputDisconnectMessage
 * Entry: 00426518
 * Naming: semantic
 */


/* dice::bf::BfMenu::outputDisconnectMessage(std::wstring) */

void __thiscall dice::bf::BfMenu::outputDisconnectMessage(BfMenu *this,wstring *param_2)

{
  BfMenu *pBVar1;
  wstring *pwStack0000001c;
  
  this[0x3c0] = (BfMenu)0x1;
  pwStack0000001c = param_2;
  std::wstring::assign((wstring *)(this + 0x3c8),param_2);
  if ((longlong)(-(((ulonglong)(byte)this[0x3c8] << 0x20) >> 0x27) << 0x20) < 0) {
    pBVar1 = *(BfMenu **)(this + 0x3d0);
  }
  else {
    pBVar1 = this + 0x3cc;
  }
  (**(code **)(**(int **)(this + 0x3d4) + 0x48))
            (*(int **)(this + 0x3d4),*(undefined4 *)(this + 0x114),pBVar1);
  return;
}


