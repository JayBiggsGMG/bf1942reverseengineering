// Function: FUN_005c80d0
// Address: 005c80d0


void __fastcall
FUN_005c80d0(basic_ostream<char,struct_std::char_traits<char>_> *param_1,uint *param_2)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  char cVar2;
  
  cVar2 = '/';
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(param_1,*param_2);
  std::operator<<(pbVar1,cVar2);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(param_1,param_2[1]);
  return;
}


