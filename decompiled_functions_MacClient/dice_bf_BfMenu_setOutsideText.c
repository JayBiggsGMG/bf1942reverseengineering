/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setOutsideText
 * Entry: 00423f2c
 * Naming: semantic
 */


/* dice::bf::BfMenu::setOutsideText(std::wstring, int) */

void __thiscall dice::bf::BfMenu::setOutsideText(BfMenu *this,wstring *param_2,undefined4 param_3)

{
  BfMenu *pBVar1;
  wstring *pwStack0000001c;
  undefined4 uStack00000020;
  
  pwStack0000001c = param_2;
  uStack00000020 = param_3;
  std::wstring::assign((wstring *)(this + 0x4a8),param_2);
  if ((longlong)(-(((ulonglong)(byte)this[0x4a8] << 0x20) >> 0x27) << 0x20) < 0) {
    pBVar1 = *(BfMenu **)(this + 0x4b0);
  }
  else {
    pBVar1 = this + 0x4ac;
  }
  (**(code **)(**(int **)(this + 0x4b4) + 0x48))
            (*(int **)(this + 0x4b4),*(undefined4 *)(this + 0x114),pBVar1);
  *(undefined4 *)(this + 0x4a0) = uStack00000020;
  return;
}


