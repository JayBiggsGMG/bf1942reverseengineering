/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::setCameraTimer
 * Entry: 00423fb4
 * Naming: semantic
 */


/* dice::bf::BfMenu::setCameraTimer(std::wstring, int) */

void __thiscall dice::bf::BfMenu::setCameraTimer(BfMenu *this,wstring *param_2,undefined4 param_3)

{
  undefined4 uStack00000020;
  
  uStack00000020 = param_3;
  std::wstring::assign((wstring *)(this + 0x490),param_2);
  if ((longlong)(-(((ulonglong)(byte)*param_2 << 0x20) >> 0x27) << 0x20) < 0) {
    param_2 = *(wstring **)(param_2 + 8);
  }
  else {
    param_2 = param_2 + 4;
  }
  (**(code **)(**(int **)(this + 0x49c) + 0x48))
            (*(int **)(this + 0x49c),*(undefined4 *)(this + 0x114),param_2);
  *(undefined4 *)(this + 0x488) = uStack00000020;
  return;
}


