// Function: FUN_0044e140
// Address: 0044e140


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_0044e140(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 100);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x80);
  this = param_1 + 200;
  iVar1 = 10;
  do {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
    this = this + 0x1c;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1 + 0x1e4);
  FUN_005fd230((int)&uStack_4 + 3,(int)&uStack_4 + 3);
  return param_1;
}


