/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ToolTipManager::getToolTipKeyString
 * Entry: 00465f24
 * Naming: semantic
 */


/* dice::bf::menu::ToolTipManager::getToolTipKeyString(dice::bf::menu::ToolTipIndex, int) */

void dice::bf::menu::ToolTipManager::getToolTipKeyString
               (wstring *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  wstring *pwStack00000018;
  int iStack00000020;
  int iStack00000024;
  int local_50;
  
  local_50 = *(int *)(param_2 + 0x1d0);
  while( true ) {
    pwStack00000018 = param_1;
    iStack00000020 = param_3;
    iStack00000024 = param_4;
    if (local_50 == param_2 + 0x1cc) {
      std::wstring::wstring(param_1,L"");
      return;
    }
    piVar1 = *(int **)(local_50 + 8);
    if ((*piVar1 == param_3) && (piVar1[1] == param_4)) break;
    local_50 = *(int *)(local_50 + 4);
  }
  std::wstring::wstring(param_1,(wstring *)(piVar1 + 2));
  return;
}


