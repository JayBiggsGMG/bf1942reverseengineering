/*
 * Program: BF1942_r.exe
 * Function: FUN_0059ba55
 * Entry: 0059ba55
 * Naming: address-based
 */


void FUN_0059ba55(void)

{
  basic_istream<char,struct_std::char_traits<char>_> *pbVar1;
  int iVar2;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  char *pcVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int local_c;
  char local_5;
  
  FUN_0059bab8();
  do {
    pcVar3 = &local_5;
    pbVar1 = std::basic_istream<char,struct_std::char_traits<char>_>::operator>>(in_ECX,&local_c);
    std::operator>>(pbVar1,pcVar3);
    thunk_FUN_004678bc();
    FUN_0059bae2(local_c,local_20,uStack_1c,uStack_18,uStack_14);
    iVar2 = std::basic_istream<char,struct_std::char_traits<char>_>::get(in_ECX);
  } while (iVar2 == 0x7c);
  return;
}


