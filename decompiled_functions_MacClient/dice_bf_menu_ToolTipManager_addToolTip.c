/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ToolTipManager::addToolTip
 * Entry: 00465c14
 * Naming: semantic
 */


/* dice::bf::menu::ToolTipManager::addToolTip(dice::bf::menu::ToolTipIndex, std::string, float,
   __bool8, int, dice::bf::menu::ToolTipPrio, __bool8) */

void dice::bf::menu::ToolTipManager::addToolTip
               (double param_1,int param_2,int param_3,string *param_4,undefined8 param_5,
               undefined1 param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9)

{
  bool bVar1;
  int iStack0000001c;
  string *psStack00000020;
  float fStack00000024;
  undefined1 uStack0000002b;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined1 uStack00000037;
  int local_90;
  void *local_8c;
  int local_88;
  int local_84;
  void *local_80;
  int local_7c;
  int local_78;
  undefined1 auStack_74 [4];
  int local_70;
  undefined1 auStack_6c [4];
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  string asStack_58 [88];
  
  local_8c = (void *)0x0;
  local_88 = *(int *)(param_2 + 0x1b8);
  fStack00000024 = (float)param_1;
  local_90 = local_88;
  while( true ) {
    local_84 = param_2 + 0x1b4;
    if (local_90 == local_84) {
      iStack0000001c = param_3;
      psStack00000020 = param_4;
      uStack0000002b = param_6;
      uStack0000002c = param_7;
      uStack00000030 = param_8;
      uStack00000037 = param_9;
      local_7c = local_88;
      local_78 = local_84;
      local_5c = local_88;
      local_80 = operator_new(0x28);
      bVar1 = local_80 != (void *)0x0;
      if (bVar1) {
        std::string::string(asStack_58,psStack00000020);
        ToolTip::ToolTip((ToolTip *)(double)fStack00000024,local_80,iStack0000001c,uStack00000030,
                         uStack00000037,asStack_58,uStack0000002b);
      }
      local_8c = local_80;
      if (bVar1) {
        std::string::~string(asStack_58);
      }
      local_70 = param_2 + 0x1b4;
      local_64 = local_70;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                (auStack_74,param_2 + 0x1b0,&local_70,&local_8c);
      if ((*(char *)((int)local_8c + 4) == '\0') || (*(char *)((int)local_8c + 5) != '\0')) {
        local_68 = param_2 + 0x1c0;
        local_60 = local_68;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                  (auStack_6c,param_2 + 0x1bc,&local_68,&local_8c);
      }
      return;
    }
    if (**(int **)(local_90 + 8) == param_3) break;
    local_90 = *(int *)(local_90 + 4);
  }
  return;
}


