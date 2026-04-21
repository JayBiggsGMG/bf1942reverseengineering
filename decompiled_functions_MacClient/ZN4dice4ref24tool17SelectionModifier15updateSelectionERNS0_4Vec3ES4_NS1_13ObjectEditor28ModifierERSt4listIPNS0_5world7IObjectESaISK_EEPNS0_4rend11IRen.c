/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool17SelectionModifier15updateSelectionERNS0_4Vec3ES4_NS1_13ObjectEditor28ModifierERSt4listIPNS0_5world7IObjectESaISK_EEPNS0_4rend11IRenderViewE
 * Entry: 001e2bec
 * Naming: semantic
 */


void __ZN4dice4ref24tool17SelectionModifier15updateSelectionERNS0_4Vec3ES4_NS1_13ObjectEditor28ModifierERSt4listIPNS0_5world7IObjectESaISK_EEPNS0_4rend11IRenderViewE
               (undefined8 param_1,Vec3 *param_2,Vec3 *param_3,uint param_4,int *param_5,
               IRenderView *param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 local_50;
  uint local_4c;
  undefined1 auStack_48 [4];
  int local_44;
  int *local_40;
  undefined1 auStack_3c [4];
  int local_38;
  int *local_34;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined4 local_28;
  uint *local_24;
  
  local_4c = dice::ref2::tool::rayObjectIntersection2(param_2,param_3,param_6);
  uVar2 = local_4c;
  if (local_4c == 0) {
    if ((param_4 & 2) == 0) {
      local_40 = param_5 + 1;
      local_44 = param_5[2];
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_48,param_5,&local_44,&local_40);
    }
  }
  else {
    do {
      local_4c = uVar2;
      uVar2 = *(uint *)(local_4c + 0x50);
    } while (*(uint *)(local_4c + 0x50) != 0);
    if ((param_4 & 2) == 0) {
      local_34 = param_5 + 1;
      local_38 = param_5[2];
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_3c,param_5,&local_38,&local_34);
    }
    else {
      local_24 = &local_4c;
      iVar1 = *param_5;
      local_28 = CONCAT13(local_50,local_28._1_3_);
      std::__list_imp<void_const*,std::allocator<void_const*>>::
      remove_if<std::binder2nd<std::equal_to<void_const*>,void_const*const&>>(param_5,local_28);
      if (iVar1 != *param_5) {
        return;
      }
    }
    local_2c = param_5[2];
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_30,param_5,&local_2c,&local_4c);
    if (*param_5 == 1) {
      (**(code **)(*dice::ref2::world::objectManager + 0x5c))
                (dice::ref2::world::objectManager,local_4c);
    }
  }
  return;
}


