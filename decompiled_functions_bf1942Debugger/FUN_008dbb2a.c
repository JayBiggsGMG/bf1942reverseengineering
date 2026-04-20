/*
 * Program: BF1942_r.exe
 * Function: FUN_008dbb2a
 * Entry: 008dbb2a
 * Naming: address-based
 */


undefined4 FUN_008dbb2a(int param_1,int *param_2,undefined4 *param_3,int param_4,float param_5)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar12;
  double dVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  int local_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [12];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  *(undefined4 *)(in_ECX + 0x9c) = 1;
  floor((double)param_5);
  uVar5 = FUN_00921ea8();
  *(undefined4 *)(in_ECX + 4) = uVar5;
  floor((double)(param_5 * 1.41421));
  uVar5 = FUN_00921ea8();
  *(undefined4 *)(in_ECX + 0x5c) = uVar5;
  *(int *)(in_ECX + 0x18) = param_1;
  uVar5 = *(undefined4 *)(param_1 + 0xc50c);
  uVar1 = *(undefined4 *)(param_1 + 0xc508);
  *(undefined4 *)(in_ECX + 0x14) = 0x3ffe;
  *(int *)(in_ECX + 0x10) = (1 << ((char)uVar5 - (char)uVar1 & 0x1fU)) << 2;
  *(int *)(in_ECX + 0x1c) = *param_2;
  *(int *)(in_ECX + 0x20) = param_2[1];
  *(int *)(in_ECX + 0x24) = param_2[2];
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
  uVar5 = FUN_00921ea8();
  bVar3 = false;
  *(undefined4 *)(in_ECX + 0x54) = uVar5;
  FUN_008db8e9();
  iVar11 = *(int *)(param_4 + 4);
  do {
    if (iVar11 == *(int *)(param_4 + 8)) {
      cVar4 = FUN_0080416c();
      if (cVar4 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"startPos.isValid()");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"AIPathFinding\\AStarLocalSearch.cpp");
        iVar11 = *(int *)(in_ECX + 0x24);
        iVar6 = *(int *)(in_ECX + 0x20);
        local_8 = *(int *)(in_ECX + 0x1c);
        iVar7 = FUN_006018db(3,local_24,0xb3,local_44);
        pcVar14 = " ";
        pcVar15 = " ";
        pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                            local_8);
        pbVar8 = std::operator<<(pbVar8,pcVar15);
        pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar6);
        pbVar8 = std::operator<<(pbVar8,pcVar14);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar11);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      }
      cVar4 = FUN_0080416c();
      if (cVar4 == '\0') {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"goalPos.isValid()");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"AIPathFinding\\AStarLocalSearch.cpp");
        iVar11 = *(int *)(in_ECX + 0x30);
        iVar6 = *(int *)(in_ECX + 0x2c);
        iVar7 = *(int *)(in_ECX + 0x28);
        iVar9 = FUN_006018db(3,local_44,0xb4,local_24);
        pcVar14 = " ";
        pcVar15 = " ";
        pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar9 + 0x40),
                            iVar7);
        pbVar8 = std::operator<<(pbVar8,pcVar15);
        pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar6);
        pbVar8 = std::operator<<(pbVar8,pcVar14);
        std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar11);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      piVar10 = (int *)FUN_008d2508();
      iVar11 = (**(code **)(*piVar10 + 0xc))();
      if (iVar11 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"mVehicle->getMinLevelMap()->getPixel(mStartPos) == 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"AIPathFinding\\AStarLocalSearch.cpp");
        iVar11 = *(int *)(*(int *)(in_ECX + 0x18) + 0x3c);
        iVar6 = *(int *)(in_ECX + 0x24);
        local_8 = *(int *)(in_ECX + 0x20);
        local_28 = *(int *)(in_ECX + 0x1c);
        iVar7 = FUN_006018db(3,local_44,0xb7,local_24);
        pbVar12 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (iVar11 + 8);
        pcVar16 = " ";
        pcVar14 = " ";
        pcVar15 = " ";
        iVar11 = local_8;
        pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                            local_28);
        pbVar8 = std::operator<<(pbVar8,pcVar15);
        pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar11);
        pbVar8 = std::operator<<(pbVar8,pcVar14);
        pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar6);
        pbVar8 = std::operator<<(pbVar8,pcVar16);
        std::operator<<(pbVar8,pbVar12);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      piVar10 = (int *)FUN_008d2508();
      iVar11 = (**(code **)(*piVar10 + 0xc))(in_ECX + 0x28);
      if (iVar11 != 0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_24,"mVehicle->getMinLevelMap()->getPixel(mGoalPos) == 0");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_44,"AIPathFinding\\AStarLocalSearch.cpp");
        iVar11 = *(int *)(*(int *)(in_ECX + 0x18) + 0x3c);
        iVar6 = *(int *)(in_ECX + 0x30);
        local_28 = *(int *)(in_ECX + 0x2c);
        local_8 = *(int *)(in_ECX + 0x28);
        iVar7 = FUN_006018db(3,local_44,0xb8,local_24);
        pbVar12 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  (iVar11 + 8);
        pcVar16 = " ";
        pcVar14 = " ";
        pcVar15 = " ";
        iVar11 = local_28;
        pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                           ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                            local_8);
        pbVar8 = std::operator<<(pbVar8,pcVar15);
        pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar11);
        pbVar8 = std::operator<<(pbVar8,pcVar14);
        pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar6);
        pbVar8 = std::operator<<(pbVar8,pcVar16);
        std::operator<<(pbVar8,pbVar12);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
      }
      if ((bVar3) && (cVar4 = FUN_008db2fc(param_4), cVar4 != '\0')) {
        *param_2 = *(int *)(in_ECX + 0x1c);
        param_2[1] = *(int *)(in_ECX + 0x20);
        param_2[2] = *(int *)(in_ECX + 0x24);
      }
      return 1;
    }
    iVar6 = FUN_00921ea8();
    local_18 = iVar6;
    local_14 = FUN_00921ea8();
    dVar13 = floor((double)(*(float *)(iVar11 + 8) - param_5));
    if (0.0 < dVar13) {
      local_10 = FUN_00921ea8();
      floor((double)((*(float *)(iVar11 + 8) - param_5) * 1.41421));
      local_c = FUN_00921ea8();
      iVar6 = abs(iVar6 - *(int *)(in_ECX + 0x28));
      if ((iVar6 < local_10) && (iVar7 = abs(local_14 - *(int *)(in_ECX + 0x30)), iVar7 < local_10))
      {
        bVar2 = iVar7 + iVar6 < local_c;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        return 0;
      }
    }
    floor((double)*(float *)(iVar11 + 8));
    local_10 = FUN_00921ea8();
    floor((double)(*(float *)(iVar11 + 8) * 1.41421));
    local_c = FUN_00921ea8();
    FUN_008db221();
    if (!bVar3) {
      iVar6 = abs(local_18 - *(int *)(in_ECX + 0x1c));
      if ((iVar6 < local_10) && (iVar7 = abs(local_14 - *(int *)(in_ECX + 0x24)), iVar7 < local_10))
      {
        bVar2 = iVar7 + iVar6 < local_c;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        bVar3 = true;
      }
    }
    iVar11 = iVar11 + 0xc;
  } while( true );
}


