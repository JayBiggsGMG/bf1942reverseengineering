/*
 * Program: BF1942_r.exe
 * Function: FUN_00511590
 * Entry: 00511590
 * Naming: address-based
 */


void FUN_00511590(undefined4 *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  int in_ECX;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  int iVar18;
  char *pcVar19;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (*(int *)(in_ECX + 0x1d8) != 0) {
    iVar3 = (**(code **)*param_1)();
    if (iVar3 == 0x12) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_3c,"BFMultiPlayer\\ServerGameLogic.cpp");
      iVar4 = FUN_006018db(2,local_3c,0xdf0,local_20);
      iVar3 = *(int *)((int)param_1 + 0x19);
      pcVar19 = " m_voteType=";
      iVar18 = *(int *)((int)param_1 + 0x15);
      pcVar17 = " m_voteStatus=";
      iVar5 = FUN_00921ea8();
      uVar6 = (uint)*(byte *)(param_1 + 4);
      pcVar16 = " m_voteTime=";
      uVar7 = (uint)*(byte *)((int)param_1 + 0xf);
      pcVar15 = " m_voteCaster=";
      uVar8 = (uint)*(byte *)((int)param_1 + 0xe);
      pcVar14 = " m_votesNeeded=";
      uVar9 = (uint)*(byte *)((int)param_1 + 0xd);
      pcVar13 = " m_votesNo=";
      uVar10 = (uint)*(byte *)(param_1 + 3);
      pcVar12 = " m_votesYes=";
      pbVar11 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40)
                                ,"VoteEvent: m_voteItem=");
      pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,uVar10);
      pbVar11 = std::operator<<(pbVar11,pcVar12);
      pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,uVar9);
      pbVar11 = std::operator<<(pbVar11,pcVar13);
      pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,uVar8);
      pbVar11 = std::operator<<(pbVar11,pcVar14);
      pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,uVar7);
      pbVar11 = std::operator<<(pbVar11,pcVar15);
      pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,uVar6);
      pbVar11 = std::operator<<(pbVar11,pcVar16);
      pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,iVar5);
      pbVar11 = std::operator<<(pbVar11,pcVar17);
      pbVar11 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,iVar18);
      pbVar11 = std::operator<<(pbVar11,pcVar19);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar11,iVar3);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    }
    piVar1 = *(int **)(in_ECX + 0x150);
    piVar2 = (int *)*piVar1;
    while (piVar2 != piVar1) {
      if ((param_2 == '\0') || (*(char *)(piVar2[4] + 8) != '\0')) {
        FUN_0051ac35(param_1);
      }
      FUN_004daf0a();
      piVar1 = *(int **)(in_ECX + 0x150);
    }
  }
  return;
}


