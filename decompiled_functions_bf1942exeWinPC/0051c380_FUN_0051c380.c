// Function: FUN_0051c380
// Address: 0051c380


undefined4 __fastcall FUN_0051c380(undefined4 param_1,int param_2)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  char cVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  char cVar6;
  undefined1 uVar7;
  
  uVar7 = *(undefined1 *)(param_2 + 0xc);
  fVar5 = *(float *)(param_2 + 8);
  fVar3 = *(float *)(param_2 + 4);
  cVar6 = '/';
  cVar4 = '/';
  cVar2 = '/';
  pbVar1 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0051c230();
  pbVar1 = std::operator<<(pbVar1,cVar2);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar3);
  pbVar1 = std::operator<<(pbVar1,cVar4);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,fVar5);
  pbVar1 = std::operator<<(pbVar1,cVar6);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,(bool)uVar7);
  return param_1;
}


