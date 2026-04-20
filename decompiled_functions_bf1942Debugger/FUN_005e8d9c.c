/*
 * Program: BF1942_r.exe
 * Function: FUN_005e8d9c
 * Entry: 005e8d9c
 * Naming: address-based
 */


void FUN_005e8d9c(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int in_ECX;
  ushort uVar6;
  uint uVar7;
  char *pcVar8;
  ushort uVar9;
  uint uVar10;
  char *pcVar11;
  ushort uVar12;
  uint uVar13;
  char *pcVar14;
  ushort uVar15;
  uint uVar16;
  char *pcVar17;
  ushort uVar18;
  uint uVar19;
  char *pcVar20;
  ushort uVar21;
  uint uVar22;
  char *pcVar23;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (*(int *)(in_ECX + 8) != 0) {
    local_8 = in_ECX;
    FUN_005e8155(*(int *)(in_ECX + 8));
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"Engine\\WorldObject\\BinTreeCuller.cpp");
    piVar1 = *(int **)(in_ECX + 8);
    piVar2 = (int *)piVar1[1];
    uVar18 = 1;
    if (*piVar2 == 0) {
      local_c = 1;
    }
    else {
      local_c = (uint)*(ushort *)((int)piVar2 + 0x1e);
    }
    piVar3 = (int *)*piVar1;
    if (*piVar3 != 0) {
      uVar18 = *(ushort *)((int)piVar3 + 0x1e);
    }
    if (*piVar1 == 0) {
      local_18 = 1;
    }
    else {
      local_18 = (uint)*(ushort *)((int)piVar1 + 0x1e);
    }
    uVar6 = 1;
    if (*piVar2 == 0) {
      local_14 = 1;
    }
    else {
      local_14 = (uint)*(ushort *)(piVar2 + 7);
    }
    if (*piVar3 == 0) {
      local_10 = 1;
    }
    else {
      local_10 = (uint)*(ushort *)(piVar3 + 7);
    }
    if (*piVar1 != 0) {
      uVar6 = *(ushort *)(piVar1 + 7);
    }
    iVar4 = FUN_006018db(0,local_54,0x344,local_38);
    pcVar23 = ")";
    pcVar20 = ", ";
    pcVar17 = " (";
    pcVar14 = "), maxDepth: ";
    pcVar11 = ", ";
    pcVar8 = " (";
    uVar7 = local_10;
    uVar10 = local_14;
    uVar13 = local_18;
    uVar16 = local_c;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "Before balanceTree weight: ");
    uVar21 = (ushort)uVar16;
    uVar15 = (ushort)uVar13;
    uVar12 = (ushort)uVar10;
    uVar9 = (ushort)uVar7;
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar6);
    pbVar5 = std::operator<<(pbVar5,pcVar8);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar9);
    pbVar5 = std::operator<<(pbVar5,pcVar11);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar12);
    pbVar5 = std::operator<<(pbVar5,pcVar14);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar15);
    pbVar5 = std::operator<<(pbVar5,pcVar17);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar18);
    pbVar5 = std::operator<<(pbVar5,pcVar20);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar21);
    std::operator<<(pbVar5,pcVar23);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    FUN_005e8cc4(*(undefined4 *)(local_8 + 8),1);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_38,"Engine\\WorldObject\\BinTreeCuller.cpp");
    piVar1 = *(int **)(local_8 + 8);
    piVar2 = (int *)piVar1[1];
    if (*piVar2 == 0) {
      local_8 = 1;
    }
    else {
      local_8 = (uint)*(ushort *)((int)piVar2 + 0x1e);
    }
    if (*(int *)*piVar1 == 0) {
      local_10 = 1;
    }
    else {
      local_10 = (uint)*(ushort *)(*piVar1 + 0x1e);
    }
    if (*piVar1 == 0) {
      local_14 = 1;
    }
    else {
      local_14 = (uint)*(ushort *)((int)piVar1 + 0x1e);
    }
    if (*piVar2 == 0) {
      local_18 = 1;
    }
    else {
      local_18 = (uint)*(ushort *)(piVar2 + 7);
    }
    if (*(int *)*piVar1 == 0) {
      local_c = 1;
    }
    else {
      local_c = (uint)*(ushort *)((int *)*piVar1 + 7);
    }
    if (*piVar1 == 0) {
      local_1c = 1;
    }
    else {
      local_1c = (uint)*(ushort *)(piVar1 + 7);
    }
    iVar4 = FUN_006018db(0,local_38,0x34a,local_54);
    pcVar23 = ")";
    pcVar20 = ", ";
    pcVar17 = " (";
    pcVar14 = "), maxDepth: ";
    pcVar11 = ", ";
    pcVar8 = " (";
    uVar7 = local_1c;
    uVar10 = local_c;
    uVar13 = local_18;
    uVar16 = local_14;
    uVar19 = local_10;
    uVar22 = local_8;
    pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),
                             "After  balanceTree weight: ");
    uVar15 = (ushort)uVar22;
    uVar12 = (ushort)uVar19;
    uVar9 = (ushort)uVar16;
    uVar6 = (ushort)uVar13;
    uVar18 = (ushort)uVar10;
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar5,(ushort)uVar7);
    pbVar5 = std::operator<<(pbVar5,pcVar8);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar18);
    pbVar5 = std::operator<<(pbVar5,pcVar11);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar6);
    pbVar5 = std::operator<<(pbVar5,pcVar14);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar9);
    pbVar5 = std::operator<<(pbVar5,pcVar17);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar12);
    pbVar5 = std::operator<<(pbVar5,pcVar20);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar15);
    std::operator<<(pbVar5,pcVar23);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  }
  return;
}


