/*
 * Program: BF1942_r.exe
 * Function: FUN_008d287b
 * Entry: 008d287b
 * Naming: address-based
 */


void FUN_008d287b(int param_1,undefined4 *param_2,undefined4 *param_3,float param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(undefined4 *)(in_ECX + 0x9c) = 0;
  floor((double)param_4);
  uVar3 = FUN_00921ea8();
  *(undefined4 *)(in_ECX + 4) = uVar3;
  floor((double)(param_4 * 1.41421));
  uVar3 = FUN_00921ea8();
  *(undefined4 *)(in_ECX + 0x5c) = uVar3;
  *(int *)(in_ECX + 0x18) = param_1;
  uVar3 = *(undefined4 *)(param_1 + 0xc50c);
  uVar1 = *(undefined4 *)(param_1 + 0xc508);
  *(undefined4 *)(in_ECX + 0x14) = 0x3ffe;
  *(int *)(in_ECX + 0x10) = (1 << ((char)uVar3 - (char)uVar1 & 0x1fU)) << 2;
  *(undefined4 *)(in_ECX + 0x1c) = *param_2;
  *(undefined4 *)(in_ECX + 0x20) = param_2[1];
  *(undefined4 *)(in_ECX + 0x24) = param_2[2];
  *(undefined4 *)(in_ECX + 0x28) = *param_3;
  *(undefined4 *)(in_ECX + 0x2c) = param_3[1];
  *(undefined4 *)(in_ECX + 0x30) = param_3[2];
  *(undefined4 *)(in_ECX + 0x34) = *param_3;
  *(undefined4 *)(in_ECX + 0x38) = param_3[1];
  *(undefined4 *)(in_ECX + 0x3c) = param_3[2];
  *(undefined4 *)(in_ECX + 0x4c) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x50) = 0xffffffff;
  *(undefined1 *)(in_ECX + 0xa0) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0x400;
  cVar2 = FUN_0080416c();
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"startPos.isValid()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIPathFinding\\AStarLocalSearch.cpp");
    iVar7 = *(int *)(in_ECX + 0x24);
    iVar12 = *(int *)(in_ECX + 0x20);
    iVar10 = *(int *)(in_ECX + 0x1c);
    iVar4 = FUN_006018db(3,local_3c,0x72,local_20);
    pcVar11 = " ";
    pcVar13 = " ";
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),iVar10)
    ;
    pbVar5 = std::operator<<(pbVar5,pcVar13);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar12);
    pbVar5 = std::operator<<(pbVar5,pcVar11);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  cVar2 = FUN_0080416c();
  if (cVar2 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"goalPos.isValid()");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIPathFinding\\AStarLocalSearch.cpp");
    iVar7 = *(int *)(in_ECX + 0x30);
    iVar12 = *(int *)(in_ECX + 0x2c);
    iVar10 = *(int *)(in_ECX + 0x28);
    iVar4 = FUN_006018db(3,local_20,0x73,local_3c);
    pcVar11 = " ";
    pcVar13 = " ";
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar4 + 0x40),iVar10)
    ;
    pbVar5 = std::operator<<(pbVar5,pcVar13);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar12);
    pbVar5 = std::operator<<(pbVar5,pcVar11);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar7);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  uVar3 = FUN_00921ea8();
  *(undefined4 *)(in_ECX + 0x54) = uVar3;
  piVar6 = (int *)FUN_008d2508();
  iVar7 = (**(code **)(*piVar6 + 0xc))();
  if (iVar7 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"mVehicle->getMinLevelMap()->getPixel(mStartPos) == 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIPathFinding\\AStarLocalSearch.cpp");
    iVar7 = *(int *)(*(int *)(in_ECX + 0x18) + 0x3c);
    iVar12 = *(int *)(in_ECX + 0x24);
    iVar10 = *(int *)(in_ECX + 0x20);
    iVar4 = *(int *)(in_ECX + 0x1c);
    iVar8 = FUN_006018db(3,local_20,0x75,local_3c);
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (iVar7 + 8);
    pcVar14 = " ";
    pcVar11 = " ";
    pcVar13 = " ";
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),iVar4);
    pbVar5 = std::operator<<(pbVar5,pcVar13);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar10);
    pbVar5 = std::operator<<(pbVar5,pcVar11);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar12);
    pbVar5 = std::operator<<(pbVar5,pcVar14);
    std::operator<<(pbVar5,pbVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  piVar6 = (int *)FUN_008d2508();
  iVar7 = (**(code **)(*piVar6 + 0xc))((int *)(in_ECX + 0x28));
  if (iVar7 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"mVehicle->getMinLevelMap()->getPixel(mGoalPos) == 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_20,"AIPathFinding\\AStarLocalSearch.cpp");
    iVar7 = *(int *)(*(int *)(in_ECX + 0x18) + 0x3c);
    iVar12 = *(int *)(in_ECX + 0x30);
    iVar10 = *(int *)(in_ECX + 0x2c);
    iVar4 = *(int *)(in_ECX + 0x28);
    iVar8 = FUN_006018db(3,local_20,0x76,local_3c);
    pbVar9 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (iVar7 + 8);
    pcVar14 = " ";
    pcVar11 = " ";
    pcVar13 = " ";
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),iVar4);
    pbVar5 = std::operator<<(pbVar5,pcVar13);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar10);
    pbVar5 = std::operator<<(pbVar5,pcVar11);
    pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar12);
    pbVar5 = std::operator<<(pbVar5,pcVar14);
    std::operator<<(pbVar5,pbVar9);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  }
  return;
}


