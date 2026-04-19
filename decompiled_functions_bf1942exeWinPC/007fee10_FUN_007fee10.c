// Function: FUN_007fee10
// Address: 007fee10


undefined4 * __thiscall FUN_007fee10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_LAB_00947878;
  if ((undefined4 *)param_1[0x16] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x16])(1);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x17));
  *param_1 = &PTR_LAB_00947808;
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


