// Function: FUN_0051dab0
// Address: 0051dab0


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_0051dab0(basic_istream<char,struct_std::char_traits<char>_> *param_1)

{
  basic_istream<char,struct_std::char_traits<char>_> *pbVar1;
  int iVar2;
  char *pcVar3;
  float *pfVar4;
  char local_9;
  float local_8;
  int local_4;
  
  FUN_0051db20();
  do {
    pfVar4 = &local_8;
    pcVar3 = &local_9;
    pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(param_1,&local_4);
    pbVar1 = std::operator>>(pbVar1,pcVar3);
    std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar1,pfVar4);
    FUN_0050a150(local_4,local_8);
    iVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::get(param_1);
  } while (iVar2 == 0x7c);
  return param_1;
}


