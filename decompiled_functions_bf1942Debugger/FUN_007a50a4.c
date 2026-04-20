/*
 * Program: BF1942_r.exe
 * Function: FUN_007a50a4
 * Entry: 007a50a4
 * Naming: address-based
 */


void FUN_007a50a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_40 [16];
  undefined4 uStack_30;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbStack_2c;
  undefined4 uStack_28;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_20 [28];
  
  uStack_28 = param_3;
  pbStack_2c = local_20;
  uStack_30 = 0x7a50c1;
  thunk_FUN_004a93c3();
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_40,local_20);
  FUN_007a4ebe(param_1,param_2);
  uStack_28 = 0x7a50e6;
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_20);
  return;
}


