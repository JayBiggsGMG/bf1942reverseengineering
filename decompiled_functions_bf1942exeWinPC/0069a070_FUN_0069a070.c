// Function: FUN_0069a070
// Address: 0069a070


basic_istream<char,struct_std::char_traits<char>_> * __thiscall
FUN_0069a070(basic_istream<char,struct_std::char_traits<char>_> *param_1,char *param_2,int param_3,
            int param_4)

{
  basic_streambuf<char,struct_std::char_traits<char>_> *this;
  
  if (param_4 != 0) {
    *(undefined **)param_1 = &DAT_0091c820;
    std::basic_ios<char,struct_std::char_traits<char>_>::
    basic_ios<char,struct_std::char_traits<char>_>
              ((basic_ios<char,struct_std::char_traits<char>_> *)(param_1 + 0x5c));
  }
  this = (basic_streambuf<char,struct_std::char_traits<char>_> *)(param_1 + 8);
  std::basic_istream<char,struct_std::char_traits<char>_>::
  basic_istream<char,struct_std::char_traits<char>_>(param_1,this,false,false);
  *(undefined ***)(param_1 + *(int *)(*(int *)param_1 + 4)) = &PTR_LAB_0091c81c;
  std::basic_streambuf<char,struct_std::char_traits<char>_>::
  basic_streambuf<char,struct_std::char_traits<char>_>(this);
  *(undefined ***)this = &PTR_FUN_0091c7e8;
  std::strstreambuf::_Init((strstreambuf *)this,param_3,param_2,(char *)0x0,2);
  return param_1;
}


