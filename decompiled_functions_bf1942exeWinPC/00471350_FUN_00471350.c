// Function: FUN_00471350
// Address: 00471350


undefined4 * __fastcall FUN_00471350(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 1));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 8));
  FUN_00470f80((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_00470f80((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_00470f80((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_00470f80((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  FUN_00470f80((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  *param_1 = 0;
  param_1[0x10] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 8),"");
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  return param_1;
}


