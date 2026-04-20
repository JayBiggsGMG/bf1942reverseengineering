/*
 * Program: BF1942_r.exe
 * Function: FUN_00770a56
 * Entry: 00770a56
 * Naming: address-based
 */


void FUN_00770a56(char *param_1,int param_2)

{
  basic_streambuf<char,struct_std::char_traits<char>_> *in_ECX;
  
  std::basic_streambuf<char,struct_std::char_traits<char>_>::
  basic_streambuf<char,struct_std::char_traits<char>_>(in_ECX);
  *(undefined ***)in_ECX = &PTR_FUN_00b8a98c;
  std::strstreambuf::_Init((strstreambuf *)in_ECX,param_2,param_1,(char *)0x0,2);
  return;
}


