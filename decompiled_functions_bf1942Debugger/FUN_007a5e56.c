/*
 * Program: BF1942_r.exe
 * Function: FUN_007a5e56
 * Entry: 007a5e56
 * Naming: address-based
 */


void FUN_007a5e56(undefined4 param_1,int param_2)

{
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar1;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_24 [28];
  
  pbVar1 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            *)(param_2 + -0x1c);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_24,pbVar1);
  FUN_007a5a0f(param_1,pbVar1,pbVar1);
  return;
}


