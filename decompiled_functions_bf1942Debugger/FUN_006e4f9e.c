/*
 * Program: BF1942_r.exe
 * Function: FUN_006e4f9e
 * Entry: 006e4f9e
 * Naming: address-based
 */


undefined4
FUN_006e4f9e(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  byte local_28;
  undefined4 local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_44,&stack0x00000034);
  FUN_00602001();
  local_28 = (byte)(param_2 >> 4) & 1;
  local_24 = param_10;
  local_1c = param_3;
  local_18 = param_4;
  local_14 = param_5;
  local_10 = param_6;
  local_c = param_7;
  local_8 = param_8;
  thunk_FUN_00471fb2(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  return param_1;
}


