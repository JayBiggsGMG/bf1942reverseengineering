/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::getEngineFromChildsAndSiblings
 * Entry: 0046c15c
 * Naming: semantic
 */


/* dice::bf::menu::getEngineFromChildsAndSiblings(dice::ref2::world::ICompositeObject*,
   dice::ref2::world::ICompositeObject*&) */

void dice::bf::menu::getEngineFromChildsAndSiblings
               (ICompositeObject *param_1,ICompositeObject **param_2)

{
  ICompositeObject *pIVar1;
  int iVar2;
  ICompositeObject *pIStack00000018;
  int local_120;
  __list_deleter<void_const*,std::allocator<void_const*>> *local_11c;
  undefined1 auStack_118 [4];
  int local_114;
  int local_110;
  __list_deleter<void_const*,std::allocator<void_const*>> *local_10c;
  undefined1 auStack_108 [4];
  undefined1 *local_104;
  int local_100;
  undefined1 auStack_fc [4];
  undefined1 *local_f8;
  undefined1 auStack_f4 [4];
  int local_f0;
  undefined1 *local_ec;
  undefined1 auStack_e8 [4];
  int local_e4;
  undefined1 *local_e0;
  undefined1 auStack_dc [4];
  int local_d8;
  undefined1 *local_d4;
  undefined1 *local_d0;
  undefined1 *local_cc;
  int local_c8;
  undefined1 *local_c4;
  int local_c0;
  undefined1 *local_bc;
  int local_b8;
  undefined1 *local_b4;
  undefined1 *local_b0;
  undefined1 **local_ac;
  undefined1 **local_a8;
  undefined1 *local_a4;
  int *local_a0;
  int *local_9c;
  undefined1 *local_98;
  undefined1 **local_94;
  int local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  undefined1 *local_80;
  undefined1 **local_7c;
  int *local_78;
  int *local_74;
  int *local_70;
  undefined1 *local_6c;
  undefined1 **local_68;
  int local_64;
  int local_60;
  undefined1 *local_5c;
  undefined1 **local_58;
  int *local_54;
  int local_50;
  undefined1 auStack_4c [4];
  int local_48;
  
  local_11c = (__list_deleter<void_const*,std::allocator<void_const*>> *)&local_50;
  pIStack00000018 = param_1;
  local_10c = local_11c;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(local_11c);
  if (pIStack00000018 == (ICompositeObject *)0x0) {
    local_ec = auStack_4c;
    local_a4 = auStack_4c;
    *param_2 = (ICompositeObject *)0x0;
    local_ac = &local_ec;
    local_a8 = &local_ec;
    local_a0 = &local_f0;
    local_9c = &local_f0;
    local_c8 = local_48;
    local_f0 = local_48;
    local_c4 = local_ec;
    local_b0 = local_ec;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_f4,&local_50);
  }
  else {
    local_104 = auStack_4c;
    local_94 = &local_104;
    local_d0 = local_104;
    local_98 = local_104;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_108,&local_50,local_94,&stack0x00000018);
    while (local_50 != 0) {
      local_8c = &local_114;
      local_88 = &local_114;
      pIVar1 = *(ICompositeObject **)(local_48 + 8);
      local_90 = local_48 + 8;
      local_100 = local_48;
      local_114 = local_48;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_118,&local_50);
      local_84 = *(int **)(pIVar1 + 0x4c);
      iVar2 = (**(code **)(*local_84 + 0xc))();
      if (iVar2 == 0x9476) {
        *param_2 = pIVar1;
        local_e0 = auStack_4c;
        local_7c = &local_e0;
        local_78 = &local_e4;
        local_c0 = local_48;
        local_e4 = local_48;
        local_bc = local_e0;
        local_80 = local_e0;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_e8,&local_50);
        return;
      }
      local_74 = *(int **)(pIVar1 + 0x4c);
      iVar2 = (**(code **)(*local_74 + 0xc))();
      if (iVar2 != 0x9474) {
        local_70 = *(int **)(pIVar1 + 0x4c);
        iVar2 = (**(code **)(*local_70 + 0xc))();
        if (iVar2 != 0x9493) {
          local_120 = (**(code **)(*(int *)pIVar1 + 0x74))(pIVar1);
          while (local_120 != 0) {
            local_f8 = auStack_4c;
            local_68 = &local_f8;
            local_cc = local_f8;
            local_6c = local_f8;
            std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                      (auStack_fc,&local_50,local_68,&local_120);
            local_64 = *(int *)(local_120 + 0x54);
            local_110 = local_120;
            local_120 = local_64;
            local_60 = local_64;
          }
        }
      }
    }
    local_d4 = auStack_4c;
    local_58 = &local_d4;
    local_54 = &local_d8;
    *param_2 = (ICompositeObject *)0x0;
    local_b8 = local_48;
    local_d8 = local_48;
    local_b4 = local_d4;
    local_5c = local_d4;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_dc,&local_50);
  }
  return;
}


