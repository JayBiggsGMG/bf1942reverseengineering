// Function: FUN_005c4e20
// Address: 005c4e20


void __fastcall
FUN_005c4e20(basic_ostream<char,struct_std::char_traits<char>_> *param_1,uint *param_2)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  char cVar2;
  
  cVar2 = '/';
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(param_1,*param_2);
  std::operator<<(pbVar1,cVar2);
  cVar2 = '/';
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(param_1,param_2[1]);
  std::operator<<(pbVar1,cVar2);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(param_1,param_2[2]);
  return;
}


