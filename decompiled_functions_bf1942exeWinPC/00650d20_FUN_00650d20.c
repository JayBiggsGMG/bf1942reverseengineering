// Function: FUN_00650d20
// Address: 00650d20


undefined4 * FUN_00650d20(undefined4 *param_1,int *param_2)

{
  *param_1 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 1),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000000c);
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x0000000c);
  return param_1;
}


