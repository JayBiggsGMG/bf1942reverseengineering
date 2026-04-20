/*
 * Program: Battlefield 1942
 * Function: __ZNSt10__list_impIN4dice4ref24Pos3ESaIS2_EE13choose_insertINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool80EEEEEvS9_T_SK_NS4_7chooserILu7__bool80EEE
 * Entry: 008e6978
 * Naming: semantic
 */


void __ZNSt10__list_impIN4dice4ref24Pos3ESaIS2_EE13choose_insertINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool80EEEEEvS9_T_SK_NS4_7chooserILu7__bool80EEE
               (__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *param_1,
               undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined1 *local_3c;
  allocator aaStack_38 [4];
  undefined1 auStack_34 [4];
  undefined4 local_30;
  
  uVar1 = *param_4;
  uVar2 = *param_3;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter(aaStack_38)
  ;
  local_4c = uVar2;
  local_48 = uVar1;
  __ZNSt10__list_impIN4dice4ref24Pos3ESaIS2_EE4initINSt14__list_deleterIS2_SaIS2_EE16generic_iteratorILu7__bool80EEEEEvT_SK_
            (aaStack_38,&local_4c,&local_48);
  local_50 = *param_2;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::splice
            (_param_1,&local_50,aaStack_38);
  local_3c = auStack_34;
  local_40 = local_30;
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
            (auStack_44,aaStack_38,&local_40,&local_3c);
  return;
}


