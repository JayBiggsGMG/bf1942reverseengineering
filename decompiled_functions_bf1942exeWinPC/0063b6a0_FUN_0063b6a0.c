// Function: FUN_0063b6a0
// Address: 0063b6a0


undefined4 * __thiscall FUN_0063b6a0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_LAB_00917040;
  param_1[1] = 1;
  param_1[2] = param_2;
  param_1[3] = 0;
  param_1[4] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 5));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xc));
  FUN_00639b00(&param_2,&param_2);
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  (*(code *)**(undefined4 **)param_1[2])();
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0x20;
  return param_1;
}


