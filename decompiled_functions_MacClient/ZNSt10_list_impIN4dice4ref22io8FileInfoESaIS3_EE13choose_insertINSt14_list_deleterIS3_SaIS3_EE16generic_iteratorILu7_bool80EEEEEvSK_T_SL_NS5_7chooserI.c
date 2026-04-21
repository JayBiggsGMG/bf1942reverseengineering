/*
 * Program: Battlefield 1942
 * Function: __ZNSt10__list_impIN4dice4ref22io8FileInfoESaIS3_EE13choose_insertINSt14__list_deleterIS3_SaIS3_EE16generic_iteratorILu7__bool80EEEEEvSK_T_SL_NS5_7chooserILu7__bool80EEE
 * Entry: 0084e488
 * Naming: semantic
 */


void __ZNSt10__list_impIN4dice4ref22io8FileInfoESaIS3_EE13choose_insertINSt14__list_deleterIS3_SaIS3_EE16generic_iteratorILu7__bool80EEEEEvSK_T_SL_NS5_7chooserILu7__bool80EEE
               (__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>
                *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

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
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::
  __list_deleter(aaStack_38);
  local_4c = uVar2;
  local_48 = uVar1;
  __ZNSt10__list_impIN4dice4ref22io8FileInfoESaIS3_EE4initINSt14__list_deleterIS3_SaIS3_EE16generic_iteratorILu7__bool80EEEEEvT_SL_
            (aaStack_38,&local_4c,&local_48);
  local_50 = *param_2;
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::splice
            (_param_1,&local_50,aaStack_38);
  local_3c = auStack_34;
  local_40 = local_30;
  std::__list_deleter<dice::ref2::io::FileInfo,std::allocator<dice::ref2::io::FileInfo>>::erase
            (auStack_44,aaStack_38,&local_40,&local_3c);
  return;
}


