/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ToolTipManager::addToolTipKeyString
 * Entry: 00465e18
 * Naming: semantic
 */


/* dice::bf::menu::ToolTipManager::addToolTipKeyString(dice::bf::menu::ToolTipIndex, int,
   std::wstring) */

void __thiscall
dice::bf::menu::ToolTipManager::addToolTipKeyString
          (ToolTipManager *this,int param_2,undefined8 param_3,wstring *param_4)

{
  bool bVar1;
  int *piVar2;
  int iStack0000001c;
  ToolTipManager *local_70;
  ToolTipKeyString *local_64;
  ToolTipManager *local_60;
  ToolTipManager *local_5c;
  undefined1 auStack_58 [4];
  ToolTipManager *local_54;
  wstring awStack_50 [80];
  
  local_60 = *(ToolTipManager **)(this + 0x1d0);
  local_70 = local_60;
  while( true ) {
    local_5c = this + 0x1cc;
    iStack0000001c = param_2;
    if (local_70 == local_5c) {
      local_64 = operator_new(0x14);
      bVar1 = local_64 != (ToolTipKeyString *)0x0;
      if (bVar1) {
        std::wstring::wstring(awStack_50,param_4);
        ToolTipKeyString::ToolTipKeyString(local_64,iStack0000001c,param_3,awStack_50);
      }
      local_54 = this + 0x1cc;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_58,this + 0x1c8,&local_54,&local_64);
      if (bVar1) {
        std::wstring::~wstring(awStack_50);
      }
      return;
    }
    piVar2 = *(int **)(local_70 + 8);
    if ((*piVar2 == param_2) && (piVar2[1] == (int)param_3)) break;
    local_70 = *(ToolTipManager **)(local_70 + 4);
  }
  std::wstring::assign((wstring *)(piVar2 + 2),param_4);
  return;
}


