/*
 * Program: Battlefield 1942
 * Function: __ZNSt10__list_impIN4dice4ref24Vec2ESaIS2_EE9do_assignINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool80EEEEEvT_SK_SK_
 * Entry: 008d0778
 * Naming: semantic
 */


void __ZNSt10__list_impIN4dice4ref24Vec2ESaIS2_EE9do_assignINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool80EEEEEvT_SK_SK_
               (__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *param_1,
               int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_50 [4];
  int local_4c;
  __list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined1 *local_30;
  allocator aaStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 local_24;
  
  iVar1 = *param_4;
  iVar2 = *param_3;
  if (iVar2 == iVar1) {
    local_4c = *(int *)(param_1 + 8);
    local_48 = param_1 + 4;
    for (iVar1 = *param_2; iVar1 != iVar2; iVar1 = *(int *)(iVar1 + 4)) {
      *(undefined8 *)(local_4c + 8) = *(undefined8 *)(iVar1 + 8);
      local_4c = *(int *)(local_4c + 4);
    }
    std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::erase
              (auStack_50,param_1,&local_4c,&local_48);
  }
  else {
    std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::__list_deleter
              (aaStack_2c);
    local_40 = iVar2;
    local_3c = iVar1;
    __ZNSt10__list_impIN4dice4ref24Vec2ESaIS2_EE4initINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool80EEEEEvT_SK_
              (aaStack_2c,&local_40,&local_3c);
    local_44 = *(int *)(param_1 + 8);
    iVar1 = *param_3;
    for (iVar2 = *param_2; iVar2 != iVar1; iVar2 = *(int *)(iVar2 + 4)) {
      *(undefined8 *)(local_44 + 8) = *(undefined8 *)(iVar2 + 8);
      local_44 = *(int *)(local_44 + 4);
    }
    std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::splice
              (param_1,&local_44,aaStack_2c);
    local_30 = auStack_28;
    local_34 = local_24;
    std::__list_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::erase
              (auStack_38,aaStack_2c,&local_34,&local_30);
  }
  return;
}


