/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ToolTipKeyString::ToolTipKeyString
 * Entry: 0089f5f0
 * Naming: semantic
 */


/* dice::bf::menu::ToolTipKeyString::ToolTipKeyString(dice::bf::menu::ToolTipIndex, int,
   std::wstring) */

void __thiscall
dice::bf::menu::ToolTipKeyString::ToolTipKeyString
          (ToolTipKeyString *this,undefined4 param_2,undefined4 param_3,wstring *param_4)

{
  uint uVar1;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  wstring *pwStack00000024;
  
  for (uVar1 = 0; uVar1 < 3; uVar1 = uVar1 + 1) {
    *(undefined4 *)(this + uVar1 * 4 + 8) = 0;
  }
  *(undefined4 *)this = param_2;
  *(undefined4 *)(this + 4) = param_3;
  uStack0000001c = param_2;
  uStack00000020 = param_3;
  pwStack00000024 = param_4;
  std::wstring::assign((wstring *)(this + 8),param_4);
  return;
}


