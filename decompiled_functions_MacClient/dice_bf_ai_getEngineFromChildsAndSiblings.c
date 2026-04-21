/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::getEngineFromChildsAndSiblings
 * Entry: 0065b750
 * Naming: semantic
 */


/* dice::bf::ai::getEngineFromChildsAndSiblings(dice::ref2::world::ICompositeObject*,
   dice::ref2::world::ICompositeObject*&) */

void dice::bf::ai::getEngineFromChildsAndSiblings
               (ICompositeObject *param_1,ICompositeObject **param_2)

{
  ICompositeObject *pIVar1;
  int iVar2;
  ICompositeObject *pIStack00000018;
  uint local_70;
  undefined1 auStack_6c [4];
  int local_68;
  undefined1 auStack_64 [4];
  undefined1 *local_60;
  undefined1 auStack_5c [4];
  undefined1 *local_58;
  undefined1 auStack_54 [4];
  int local_50;
  undefined1 *local_4c;
  undefined1 auStack_48 [4];
  int local_44;
  undefined1 *local_40;
  undefined1 auStack_3c [4];
  int local_38;
  undefined1 *local_34;
  int local_30;
  undefined1 auStack_2c [4];
  int local_28;
  
  pIStack00000018 = param_1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)&local_30);
  if (pIStack00000018 == (ICompositeObject *)0x0) {
    *param_2 = (ICompositeObject *)0x0;
    local_4c = auStack_2c;
    local_50 = local_28;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_54,&local_30,&local_50,&local_4c);
  }
  else {
    local_60 = auStack_2c;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_64,&local_30,&local_60,&stack0x00000018);
    while (local_30 != 0) {
      pIVar1 = *(ICompositeObject **)(local_28 + 8);
      local_68 = local_28;
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_6c,&local_30,&local_68);
      iVar2 = (**(code **)(**(int **)(pIVar1 + 0x4c) + 0xc))();
      if (iVar2 == 0x9476) {
        *param_2 = pIVar1;
        local_44 = local_28;
        local_40 = auStack_2c;
        std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                  (auStack_48,&local_30,&local_44,&local_40);
        return;
      }
      iVar2 = (**(code **)(**(int **)(pIVar1 + 0x4c) + 0xc))();
      if (((iVar2 != 0x9474) &&
          (iVar2 = (**(code **)(**(int **)(pIVar1 + 0x4c) + 0xc))(), iVar2 != 0x9493)) &&
         (local_70 = (**(code **)(*(int *)pIVar1 + 0x74))(pIVar1), local_70 != 0)) {
        for (; local_70 != 0; local_70 = *(uint *)(local_70 + 0x54)) {
          local_58 = auStack_2c;
          std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
                    (auStack_5c,&local_30,&local_58,&local_70);
        }
      }
    }
    *param_2 = (ICompositeObject *)0x0;
    local_38 = local_28;
    local_34 = auStack_2c;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_3c,&local_30,&local_38,&local_34);
  }
  return;
}


