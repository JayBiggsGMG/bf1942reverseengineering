// Function: FUN_00509210
// Address: 00509210


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_00509210(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  uVar1 = (**(code **)(*DAT_0097d768 + 0x2c))(local_1c);
  *param_2 = uVar1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffffe0);
  return param_1;
}


