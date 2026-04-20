/*
 * Program: BF1942_r.exe
 * Function: FUN_00592df3
 * Entry: 00592df3
 * Naming: address-based
 */


void FUN_00592df3(void)

{
  basic_istream<char,struct_std::char_traits<char>_> *pbVar1;
  int iVar2;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  char *pcVar3;
  float *pfVar4;
  int local_10;
  float local_c;
  char local_5;
  
  FUN_00592e4f();
  do {
    pfVar4 = &local_c;
    pcVar3 = &local_5;
    pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(in_ECX,&local_10);
    pbVar1 = std::operator>>(pbVar1,pcVar3);
    std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(pbVar1,pfVar4);
    FUN_0057cd2f(local_10,local_c);
    iVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::get(in_ECX);
  } while (iVar2 == 0x7c);
  return;
}


