/*
 * Program: BF1942_r.exe
 * Function: FUN_0050007e
 * Entry: 0050007e
 * Naming: address-based
 */


void FUN_0050007e(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  ushort *in_ECX;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  ushort uVar6;
  char *pcVar7;
  ushort uVar8;
  char *pcVar9;
  ushort uVar10;
  char *pcVar11;
  ushort uVar12;
  ushort uVar13;
  char *pcVar14;
  ushort uVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMultiPlayer\\PlayerAction.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x24,local_20);
  uVar18 = *(uint *)(in_ECX + 6);
  uVar17 = *(uint *)(in_ECX + 8);
  uVar13 = in_ECX[4];
  pcVar16 = ", flag ";
  uVar15 = in_ECX[5];
  pcVar14 = ", ";
  uVar12 = in_ECX[3];
  uVar10 = in_ECX[2];
  pcVar11 = ", ";
  uVar8 = in_ECX[1];
  pcVar9 = ", ";
  uVar6 = *in_ECX;
  pcVar7 = ", ";
  pcVar5 = ", ";
  pcVar4 = ": ";
  iVar3 = *(int *)(in_ECX + 10);
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "pa ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,iVar3);
  pbVar2 = std::operator<<(pbVar2,pcVar4);
  pbVar2 = std::operator<<(pbVar2,pcVar5);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar6);
  pbVar2 = std::operator<<(pbVar2,pcVar7);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar8);
  pbVar2 = std::operator<<(pbVar2,pcVar9);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar10);
  pbVar2 = std::operator<<(pbVar2,pcVar11);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar12);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar13);
  pbVar2 = std::operator<<(pbVar2,pcVar14);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar15);
  pbVar2 = std::operator<<(pbVar2,pcVar16);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar17);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,uVar18);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


