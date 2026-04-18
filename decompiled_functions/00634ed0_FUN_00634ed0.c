// Function: FUN_00634ed0
// Address: 00634ed0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_00634ed0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,undefined4 param_6
            ,undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_40,&stack0x00000034);
  FUN_005812a0();
  local_24 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>)
             ((byte)(param_2 >> 4) & 1);
  local_18 = param_3;
  local_20 = param_10;
  local_14 = param_4;
  local_c = param_6;
  local_10 = param_5;
  local_8 = param_7;
  local_4 = param_8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_40);
  param_1[0x1c] = local_24;
  *(undefined4 *)(param_1 + 0x20) = local_20;
  *(undefined4 *)(param_1 + 0x2c) = local_14;
  *(undefined4 *)(param_1 + 0x28) = local_18;
  *(undefined4 *)(param_1 + 0x30) = local_10;
  *(undefined4 *)(param_1 + 0x38) = local_8;
  *(undefined4 *)(param_1 + 0x34) = local_c;
  *(undefined4 *)(param_1 + 0x3c) = local_4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  return param_1;
}


