// Function: FUN_005a42d0
// Address: 005a42d0


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_005a42d0(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  if (DAT_009a99d8 != (int *)0x0) {
    uVar1 = (**(code **)(*DAT_009a99d8 + 0x10))(local_1c);
    *param_2 = uVar1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffffe0);
    return param_1;
  }
  *param_2 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


