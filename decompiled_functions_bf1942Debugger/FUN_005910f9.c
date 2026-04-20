/*
 * Program: BF1942_r.exe
 * Function: FUN_005910f9
 * Entry: 005910f9
 * Naming: address-based
 */


void FUN_005910f9(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  int in_EDX;
  char cVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  char cVar6;
  undefined1 uVar7;
  
  uVar7 = *(undefined1 *)(in_EDX + 0xc);
  fVar5 = *(float *)(in_EDX + 8);
  fVar3 = *(float *)(in_EDX + 4);
  cVar6 = '/';
  cVar4 = '/';
  cVar2 = '/';
  pbVar1 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00591026();
  pbVar1 = std::operator<<(pbVar1,cVar2);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar3);
  pbVar1 = std::operator<<(pbVar1,cVar4);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar5);
  pbVar1 = std::operator<<(pbVar1,cVar6);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,(bool)uVar7);
  return;
}


