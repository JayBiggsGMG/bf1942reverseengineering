/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::outputStatusMessage
 * Entry: 00426228
 * Naming: semantic
 */


/* dice::bf::BfMenu::outputStatusMessage(std::wstring) */

void __thiscall dice::bf::BfMenu::outputStatusMessage(BfMenu *this,wstring *param_2)

{
  BfMenu *pBVar1;
  wstring *pwStack0000001c;
  
  this[0x390] = (BfMenu)0x1;
  pwStack0000001c = param_2;
  std::wstring::assign((wstring *)(this + 0x398),param_2);
  if ((longlong)(-(((ulonglong)(byte)this[0x398] << 0x20) >> 0x27) << 0x20) < 0) {
    pBVar1 = *(BfMenu **)(this + 0x3a0);
  }
  else {
    pBVar1 = this + 0x39c;
  }
  (**(code **)(**(int **)(this + 0x3a4) + 0x48))
            (*(int **)(this + 0x3a4),*(undefined4 *)(this + 0x114),pBVar1);
  return;
}


