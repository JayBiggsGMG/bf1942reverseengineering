/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::getCurrentMarker
 * Entry: 0041a1d8
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::getCurrentMarker() */

int __thiscall dice::bf::MenuMapNode::getCurrentMarker(MenuMapNode *this)

{
  int iVar1;
  MenuMapNode *pMStack00000018;
  int local_f0;
  undefined1 *local_ec;
  int local_c4;
  undefined1 auStack_c0 [4];
  undefined1 *local_bc;
  undefined1 *local_b8;
  undefined1 *local_b4;
  undefined1 *local_b0;
  undefined1 auStack_ac [4];
  undefined1 *local_a8;
  undefined1 *local_a4;
  undefined4 local_a0;
  int local_9c;
  undefined1 *local_98;
  undefined1 *local_94;
  undefined1 *local_90;
  undefined1 *local_8c;
  undefined1 *local_88;
  undefined1 *local_84;
  int local_80;
  int local_7c;
  int *local_78;
  int local_74;
  undefined1 *local_70;
  undefined1 **local_6c;
  undefined1 **local_68;
  undefined1 *local_64;
  int local_60;
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined1 **local_54;
  undefined1 **local_50;
  int local_4c;
  undefined1 auStack_48 [4];
  undefined1 *local_44;
  
  pMStack00000018 = this;
  iVar1 = (**(code **)(*game + 0x90))();
  local_80 = iVar1;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((allocator *)&local_4c);
  local_c4 = iVar1 + 4;
  local_78 = &local_c4;
  local_a0 = *(undefined4 *)(iVar1 + 8);
  local_9c = local_c4;
  local_7c = local_c4;
  std::__list_imp<void_const*,std::allocator<void_const*>>::
  init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
            ((__list_imp<void_const*,std::allocator<void_const*>> *)&local_4c,local_a0,local_c4);
  local_74 = local_4c;
  if (local_4c == 0) {
    local_b8 = auStack_48;
    local_6c = &local_b8;
    local_68 = &local_bc;
    local_98 = local_44;
    local_bc = local_44;
    local_94 = local_b8;
    local_70 = local_b8;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_c0,&local_4c);
    local_f0 = 0;
  }
  else {
    local_f0 = 0;
    local_88 = local_44;
    local_b4 = local_44;
    for (local_ec = local_44; local_b0 = auStack_48, iVar1 = local_f0, local_ec != auStack_48;
        local_ec = *(undefined1 **)(local_ec + 4)) {
      local_64 = local_ec + 8;
      local_60 = *(int *)(*(int *)(local_ec + 8) + 0x48);
      iVar1 = *(int *)(local_ec + 8);
      if (*(int *)(pMStack00000018 + 0x104) == local_60) break;
    }
    local_f0 = iVar1;
    local_a4 = auStack_48;
    local_54 = &local_a4;
    local_50 = &local_a8;
    local_90 = local_44;
    local_a8 = local_44;
    local_8c = local_a4;
    local_84 = local_b0;
    local_5c = local_b0;
    local_58 = local_a4;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase(auStack_ac,&local_4c);
  }
  return local_f0;
}


