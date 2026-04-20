/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool18SelectionModifier215updateSelectionERNS0_4Vec3ES4_NS1_13ObjectEditor28ModifierERSt4listIPNS0_5world7IObjectESaISK_EEPNS0_4rend11IRenderViewE
 * Entry: 001ee914
 * Naming: semantic
 */


void __ZN4dice4ref24tool18SelectionModifier215updateSelectionERNS0_4Vec3ES4_NS1_13ObjectEditor28ModifierERSt4listIPNS0_5world7IObjectESaISK_EEPNS0_4rend11IRenderViewE
               (undefined8 param_1,Vec3 *param_2,Vec3 *param_3,uint param_4,int *param_5,
               IRenderView *param_6)

{
  int iVar1;
  undefined1 local_40;
  uint local_3c;
  undefined1 auStack_38 [4];
  int local_34;
  int *local_30;
  undefined1 auStack_2c [4];
  int local_28;
  int *local_24;
  undefined1 auStack_20 [4];
  int local_1c;
  undefined4 local_18;
  uint *local_14;
  
  local_3c = dice::ref2::tool::rayObjectIntersection2(param_2,param_3,param_6);
  if (local_3c == 0) {
    if ((param_4 & 2) == 0) {
      local_30 = param_5 + 1;
      local_34 = param_5[2];
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_38,param_5,&local_34,&local_30);
    }
  }
  else {
    if ((param_4 & 2) == 0) {
      local_24 = param_5 + 1;
      local_28 = param_5[2];
      std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
                (auStack_2c,param_5,&local_28,&local_24);
    }
    else {
      local_14 = &local_3c;
      iVar1 = *param_5;
      local_18 = CONCAT13(local_40,local_18._1_3_);
      std::__list_imp<void_const*,std::allocator<void_const*>>::
      remove_if<std::binder2nd<std::equal_to<void_const*>,void_const*const&>>(param_5,local_18);
      if (iVar1 != *param_5) {
        return;
      }
    }
    local_1c = param_5[2];
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_20,param_5,&local_1c,&local_3c);
  }
  return;
}


