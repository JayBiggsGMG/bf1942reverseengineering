/*
 * Program: Battlefield 1942
 * Function: __ZNSt10__list_impIN4dice4ref24Pos3ESaIS2_EE9do_assignINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool81EEEEEvT_SK_SK_
 * Entry: 008e6854
 * Naming: semantic
 */


void __ZNSt10__list_impIN4dice4ref24Pos3ESaIS2_EE9do_assignINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool81EEEEEvT_SK_SK_
               (__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *param_1,
               int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 auStack_50 [4];
  int local_4c;
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *local_48;
  int local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined1 *local_38;
  allocator aaStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  
  if (param_3 == param_4) {
    local_4c = *(int *)(param_1 + 8);
    local_48 = param_1 + 4;
    for (; param_2 != param_3; param_2 = *(int *)(param_2 + 4)) {
      uVar1 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(local_4c + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(local_4c + 0xc) = uVar1;
      *(undefined4 *)(local_4c + 0x10) = *(undefined4 *)(param_2 + 0x10);
      local_4c = *(int *)(local_4c + 4);
    }
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
              (auStack_50,param_1,&local_4c,&local_48);
  }
  else {
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
              (aaStack_34);
    __ZNSt10__list_impIN4dice4ref24Pos3ESaIS2_EE4initINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool81EEEEEvT_SK_
              (aaStack_34,param_3,param_4);
    local_44 = *(int *)(param_1 + 8);
    for (; param_2 != param_3; param_2 = *(int *)(param_2 + 4)) {
      uVar1 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(local_44 + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(local_44 + 0xc) = uVar1;
      *(undefined4 *)(local_44 + 0x10) = *(undefined4 *)(param_2 + 0x10);
      local_44 = *(int *)(local_44 + 4);
    }
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::splice
              (param_1,&local_44,aaStack_34);
    local_38 = auStack_30;
    local_3c = local_2c;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
              (auStack_40,aaStack_34,&local_3c,&local_38);
  }
  return;
}


