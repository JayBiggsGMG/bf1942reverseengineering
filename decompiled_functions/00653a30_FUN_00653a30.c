// Function: FUN_00653a30
// Address: 00653a30


undefined4 * __thiscall
FUN_00653a30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_5,
            undefined1 param_6)

{
  param_1[1] = param_3;
  *param_1 = param_2;
  param_1[2] = param_4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 3),param_5);
  FUN_006538e0(param_5 + 0x1c);
  *(undefined1 *)(param_1 + 0x19) = param_6;
  *(undefined1 *)((int)param_1 + 0x65) = 0;
  return param_1;
}


