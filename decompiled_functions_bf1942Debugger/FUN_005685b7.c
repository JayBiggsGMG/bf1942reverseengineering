/*
 * Program: BF1942_r.exe
 * Function: FUN_005685b7
 * Entry: 005685b7
 * Naming: address-based
 */


void FUN_005685b7(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  int in_EDX;
  char *pcVar2;
  float fVar3;
  char *pcVar4;
  float fVar5;
  char *pcVar6;
  float fVar7;
  
  fVar7 = *(float *)(in_EDX + 0x108);
  fVar5 = *(float *)(in_EDX + 0x104);
  pcVar6 = "/";
  pcVar4 = "/";
  fVar3 = *(float *)(in_EDX + 0x100);
  pcVar2 = " speed:";
  pbVar1 = std::operator<<(in_ECX,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                   *)(in_EDX + 0x130));
  pbVar1 = std::operator<<(pbVar1,pcVar2);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar3);
  pbVar1 = std::operator<<(pbVar1,pcVar4);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar5);
  pbVar1 = std::operator<<(pbVar1,pcVar6);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar7);
  return;
}


