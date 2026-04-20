/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004731b4
 * Entry: 00407248
 * Naming: address-based
 */


void thunk_FUN_004731b4(void)

{
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  char cVar7;
  char *pcVar8;
  int iVar9;
  char cVar10;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_a8 [8];
  basic_ostream<char,struct_std::char_traits<char>_> abStack_a0 [128];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_a8,3);
  cVar10 = '\n';
  iVar9 = *(int *)(in_ECX + 0x730);
  pcVar8 = "ASE query port: ";
  cVar7 = '\n';
  iVar6 = *(int *)(in_ECX + 0x72c);
  pcVar5 = "GameSpy query port: ";
  cVar4 = '\n';
  iVar3 = *(int *)(in_ECX + 0x708);
  pbVar1 = std::operator<<(abStack_a0,"BF1942 port: ");
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,iVar3);
  pbVar1 = std::operator<<(pbVar1,cVar4);
  pbVar1 = std::operator<<(pbVar1,pcVar5);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,iVar6);
  pbVar1 = std::operator<<(pbVar1,cVar7);
  pbVar1 = std::operator<<(pbVar1,pcVar8);
  pbVar1 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar1,iVar9);
  std::operator<<(pbVar1,cVar10);
  iVar9 = *DAT_00c54414;
  uVar2 = std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          str(abStack_a8);
  (**(code **)(iVar9 + 0xc))(uVar2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(abStack_a8);
  return;
}


