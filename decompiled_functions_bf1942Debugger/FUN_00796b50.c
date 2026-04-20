/*
 * Program: BF1942_r.exe
 * Function: FUN_00796b50
 * Entry: 00796b50
 * Naming: address-based
 */


void FUN_00796b50(void)

{
  int iVar1;
  char *pcVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  int iVar4;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  char *pcVar16;
  int iVar17;
  char *pcVar18;
  int iVar19;
  char *pcVar20;
  int iVar21;
  char *pcVar22;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_10;
  float local_c;
  float local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"BFMenu\\CreateGameMenu.cpp");
  iVar1 = FUN_006018db();
  iVar4 = *(int *)(in_ECX + 0x90);
  local_10 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x28);
  pcVar22 = " m_gameStartDelay: ";
  iVar21 = *(int *)(in_ECX + 0x8c);
  pcVar20 = " m_objectiveAttackerTicketsMod: ";
  iVar19 = *(int *)(in_ECX + 0x88);
  pcVar18 = " m_ticketRatio: ";
  iVar17 = *(int *)(in_ECX + 0x84);
  pcVar16 = " m_friendlyFire: ";
  iVar15 = *(int *)(in_ECX + 0x54);
  pcVar14 = " m_spawnTime: ";
  iVar13 = *(int *)(in_ECX + 0x50);
  pcVar12 = " m_nrOfRounds: ";
  iVar11 = *(int *)(in_ECX + 0x58);
  pcVar10 = " m_gameTime: ";
  iVar9 = *(int *)(in_ECX + 0x48);
  pcVar8 = " m_scoreLimit: ";
  iVar7 = *(int *)(in_ECX + 0x5c);
  pcVar6 = " MaxPlayers: ";
  pcVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                     (local_10);
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "continueStartHost: startHostGame: ");
  pbVar3 = std::operator<<(pbVar3,pcVar2);
  pbVar3 = std::operator<<(pbVar3,pcVar6);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar7);
  pbVar3 = std::operator<<(pbVar3,pcVar8);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar9);
  pbVar3 = std::operator<<(pbVar3,pcVar10);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar11);
  pbVar3 = std::operator<<(pbVar3,pcVar12);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar13);
  pbVar3 = std::operator<<(pbVar3,pcVar14);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar15);
  pbVar3 = std::operator<<(pbVar3,pcVar16);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar17);
  pbVar3 = std::operator<<(pbVar3,pcVar18);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar19);
  pbVar3 = std::operator<<(pbVar3,pcVar20);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar21);
  pbVar3 = std::operator<<(pbVar3,pcVar22);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,iVar4);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"BFMenu\\CreateGameMenu.cpp");
  iVar4 = FUN_006018db();
  local_8 = (float)thunk_FUN_0047087d();
  pcVar2 = " setup->getCurrentLevel: ";
  pbVar5 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           (DAT_00c1de90 + 0x160);
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                           "continueStartHost: bfMenu->mCurrentMap: ");
  pbVar3 = std::operator<<(pbVar3,pbVar5);
  std::operator<<(pbVar3,pcVar2);
  thunk_FUN_004733aa();
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  local_c = (float)*(int *)(in_ECX + 0x84) * 0.01;
  local_8 = (float)*(int *)(in_ECX + 0x90);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xfffffecc,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 100));
  thunk_FUN_0048aa27(local_10,*(undefined4 *)(in_ECX + 0x5c),*(undefined4 *)(in_ECX + 0x48),
                     *(undefined4 *)(in_ECX + 0x58),local_8,local_8,local_c,local_c,
                     (float)*(int *)(in_ECX + 0x88) * 0.01,(float)*(int *)(in_ECX + 0x8c) * 0.01,
                     *(undefined4 *)(in_ECX + 0x50),*(undefined4 *)(in_ECX + 0x54));
  FUN_007ad114();
  *(undefined1 *)(DAT_00c1c248 + 300) = 0;
  return;
}


