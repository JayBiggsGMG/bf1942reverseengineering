/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ToolTipManager::addToolTipKeyString
 * Entry: 00465d90
 * Naming: semantic
 */


/* dice::bf::menu::ToolTipManager::addToolTipKeyString(dice::bf::menu::ToolTipIndex, int, int) */

void __thiscall
dice::bf::menu::ToolTipManager::addToolTipKeyString
          (ToolTipManager *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ToolTipManager *pTStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  wstring awStack_40 [12];
  wstring awStack_34 [52];
  
  pTStack00000018 = this;
  uStack0000001c = param_2;
  uStack00000020 = param_3;
  uStack00000024 = param_4;
  Controls::getKeyStringFromIndex((int)awStack_40);
  std::wstring::wstring(awStack_34,awStack_40);
  addToolTipKeyString(pTStack00000018,uStack0000001c,uStack00000020,awStack_34);
  std::wstring::~wstring(awStack_34);
  std::wstring::~wstring(awStack_40);
  return;
}


