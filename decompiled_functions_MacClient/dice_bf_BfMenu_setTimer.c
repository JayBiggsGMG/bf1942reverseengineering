/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setTimer
 * Entry: 00423ea8
 * Naming: semantic
 */


/* dice::bf::BfMenu::setTimer(std::wstring, int) */

void __thiscall dice::bf::BfMenu::setTimer(BfMenu *this,wstring *param_2,undefined4 param_3)

{
  undefined4 uStack00000020;
  
  uStack00000020 = param_3;
  std::wstring::assign((wstring *)(this + 0x478),param_2);
  if ((longlong)(-(((ulonglong)(byte)*param_2 << 0x20) >> 0x27) << 0x20) < 0) {
    param_2 = *(wstring **)(param_2 + 8);
  }
  else {
    param_2 = param_2 + 4;
  }
  (**(code **)(**(int **)(this + 0x484) + 0x48))
            (*(int **)(this + 0x484),*(undefined4 *)(this + 0x114),param_2);
  *(undefined4 *)(this + 0x470) = uStack00000020;
  return;
}


