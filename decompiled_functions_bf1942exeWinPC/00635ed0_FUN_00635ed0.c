// Function: FUN_00635ed0
// Address: 00635ed0


undefined4 * __thiscall FUN_00635ed0(undefined4 *param_1,int param_2)

{
  param_1[1] = &PTR_LAB_00916ccc;
  *param_1 = &PTR_FUN_00916d3c;
  param_1[1] = &PTR_LAB_00916d04;
  param_1[2] = 1;
  param_1[3] = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 7));
  param_1[0xe] = 0;
  param_1[0x10] = *(undefined4 *)(param_2 + 0x40);
  FUN_00635700(param_2 + 0x1c,2,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x3c));
  (*(code *)**(undefined4 **)param_1[0x10])();
  return param_1;
}


