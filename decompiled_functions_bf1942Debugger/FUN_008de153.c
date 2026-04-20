/*
 * Program: BF1942_r.exe
 * Function: FUN_008de153
 * Entry: 008de153
 * Naming: address-based
 */


void FUN_008de153(void)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar6;
  int iVar7;
  int in_ECX;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  int iVar16;
  undefined1 local_128 [12];
  undefined1 local_11c [12];
  undefined1 local_110 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_104 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cc [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_b0 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_94 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50 [3];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  char local_15;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar8 = 0;
  local_50[0] = DAT_00d34b7c;
  if (DAT_00d34b7c < 1) {
    local_50[0] = DAT_00d34b7c + *(int *)(in_ECX + 0x30) * 0x40;
  }
  iVar9 = DAT_00d34b74;
  if (DAT_00d34b74 < 1) {
    iVar9 = DAT_00d34b74 + *(int *)(in_ECX + 0x34) * 0x40;
  }
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50[1] = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_50[2] = iVar9;
  local_30 = iVar9;
  local_20 = local_50[0];
  FUN_00804882(&local_2c,&local_40);
  if (0 < iVar9) {
    do {
      iVar9 = 0;
      if (0 < local_20) {
        do {
          FUN_0080418e(iVar9,iVar8,3);
          iVar9 = iVar9 + 1;
        } while (iVar9 < local_20);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_30);
  }
  local_c = 0;
  if (0 < local_30) {
    do {
      local_10 = 0;
      if (0 < local_20) {
        local_28 = 0;
        local_24 = local_c;
        do {
          local_2c = local_10;
          FUN_008ddc0c(&local_2c);
          local_34 = FUN_008dc46e(&local_2c);
          iVar8 = 0;
          do {
            cVar1 = FUN_0089f136(iVar8);
            if (cVar1 != '\0') {
              iVar9 = FUN_008a0d55(&local_40,&local_2c,iVar8);
              local_8 = *(int *)(iVar9 + 8);
              puVar2 = (undefined4 *)FUN_008a0d55(local_11c,&local_2c,iVar8);
              uVar12 = *puVar2;
              iVar9 = local_8;
              FUN_008d2508(uVar12,local_8);
              iVar9 = FUN_008041da(uVar12,iVar9);
              if (iVar9 != 0) {
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_94,"");
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_78,"AIPathFinding\\StrategicMap.cpp");
                iVar9 = FUN_008a0d55(local_128,&local_2c,iVar8);
                local_8 = *(int *)(iVar9 + 8);
                piVar3 = (int *)FUN_008a0d55(local_110,&local_2c,iVar8);
                local_14 = *piVar3;
                local_44 = FUN_006018db(0,local_78,0x323,local_94);
                iVar9 = local_14;
                iVar11 = local_8;
                FUN_008d2508(local_14,local_8);
                uVar4 = FUN_008041da(iVar9,iVar11);
                pcVar13 = " ";
                iVar9 = iVar8;
                pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                         (local_44 + 0x40),"Invalid strategic coordinate: ");
                pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                   (pbVar5,iVar9);
                pbVar5 = std::operator<<(pbVar5,pcVar13);
                std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,uVar4);
                FUN_00601a5c();
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_78);
                std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                          (local_94);
              }
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < 4);
          local_10 = local_10 + 0x40;
        } while (local_10 < local_20);
      }
      local_c = local_c + 0x40;
    } while (local_c < local_30);
  }
  local_c = 0;
  if (0 < local_30) {
    do {
      local_10 = 0;
      if (0 < local_20) {
        local_28 = 0;
        local_24 = local_c;
        do {
          local_8 = 0;
          local_2c = local_10;
          do {
            local_14 = 0;
            do {
              local_40 = local_2c;
              local_3c = local_28;
              local_38 = local_c + 0x40;
              cVar1 = FUN_008d1dbd(&local_5c,local_50);
              if (cVar1 != '\0') {
                iVar8 = local_8;
                FUN_0089f3f7(&local_2c);
                cVar1 = FUN_0089f136(iVar8);
                if (cVar1 != '\0') {
                  iVar8 = local_14;
                  FUN_0089f3f7(&local_40);
                  cVar1 = FUN_0089f136(iVar8);
                  if (cVar1 != '\0') {
                    local_15 = FUN_008dda1f(&local_2c,1,local_8,local_14);
                    pcVar13 = "Success!";
                    if (local_15 == '\0') {
                      pcVar13 = "Failure";
                    }
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_78,"");
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_94,"AIPathFinding\\StrategicMap.cpp");
                    iVar8 = FUN_006018db(0,local_94,0x342,local_78);
                    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)FUN_00601cbf(local_104,
                                             "StrategicSearch vertical (%d, %d) startInfo=%d, endInfo=%d result: %s"
                                             ,local_10,local_c,local_8,local_14,pcVar13);
                    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                    (iVar8 + 0x40),pbVar6);
                    FUN_00601a5c();
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_104);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_94);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_78);
                    if (local_15 != '\0') {
                      iVar8 = local_8;
                      iVar9 = local_14;
                      FUN_008dc46e(&local_2c);
                      FUN_008dc35a(iVar8,iVar9);
                    }
                  }
                }
              }
              local_14 = local_14 + 1;
            } while (local_14 < 4);
            local_8 = local_8 + 1;
          } while (local_8 < 4);
          local_8 = 0;
          local_34 = local_10 + 0x40;
          do {
            local_14 = 0;
            do {
              local_3c = local_28;
              local_38 = local_24;
              local_40 = local_34;
              cVar1 = FUN_008d1dbd(&local_5c,local_50);
              if (cVar1 != '\0') {
                iVar8 = local_8;
                FUN_0089f3f7(&local_2c);
                cVar1 = FUN_0089f136(iVar8);
                if (cVar1 != '\0') {
                  iVar8 = local_14;
                  FUN_0089f3f7(&local_40);
                  cVar1 = FUN_0089f136(iVar8);
                  if (cVar1 != '\0') {
                    local_15 = FUN_008dda1f(&local_2c,0,local_8,local_14);
                    pcVar13 = "Success!";
                    if (local_15 == '\0') {
                      pcVar13 = "Failure";
                    }
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_cc,"");
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_b0,"AIPathFinding\\StrategicMap.cpp");
                    iVar8 = FUN_006018db(0,local_b0,0x351,local_cc);
                    pbVar6 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              *)FUN_00601cbf(local_e8,
                                             "StrategicSearch horizontal (%d, %d) startInfo=%d, endInfo=%d result: %s"
                                             ,local_10,local_c,local_8,local_14,pcVar13);
                    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)
                                    (iVar8 + 0x40),pbVar6);
                    FUN_00601a5c();
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_e8);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_b0);
                    std::
                    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                              (local_cc);
                    if (local_15 != '\0') {
                      iVar8 = local_8;
                      iVar9 = local_14;
                      FUN_008dc46e(&local_2c);
                      FUN_008dc3dd(iVar8,iVar9);
                    }
                  }
                }
              }
              local_14 = local_14 + 1;
            } while (local_14 < 4);
            local_8 = local_8 + 1;
          } while (local_8 < 4);
          local_10 = local_34;
        } while (local_34 < local_20);
      }
      local_c = local_c + 0x40;
    } while (local_c < local_30);
  }
  local_c = 0;
  if (0 < local_30) {
    do {
      local_10 = 0;
      if (0 < local_20) {
        do {
          local_28 = 0;
          local_2c = local_10;
          local_24 = local_c;
          iVar8 = FUN_008dd8c1(&local_2c);
          if (iVar8 != -1) {
            iVar9 = iVar8;
            FUN_0089f3f7(&local_2c);
            cVar1 = FUN_0089f136(iVar9);
            if (cVar1 == '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_b0,"isUsed(pos,cellInfo)");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_cc,"AIPathFinding\\StrategicMap.cpp");
              FUN_006018db(3,local_cc,0x364,local_b0);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_cc);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_b0);
            }
            FUN_008a0d55(&local_40,&local_2c,iVar8);
            cVar1 = FUN_0080416c();
            if (cVar1 == '\0') {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_78,"stratPos.isValid()");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_94,"AIPathFinding\\StrategicMap.cpp");
              FUN_006018db(3,local_94,0x367,local_78);
              pcVar14 = " ";
              pcVar13 = " at: ";
              iVar8 = local_10;
              iVar9 = local_c;
              pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_008a0bb7();
              pbVar5 = std::operator<<(pbVar5,pcVar13);
              pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                 (pbVar5,iVar8);
              pbVar5 = std::operator<<(pbVar5,pcVar14);
              std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar9);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_94);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_78);
            }
            piVar3 = (int *)FUN_008d2508();
            iVar8 = (**(code **)(*piVar3 + 0xc))(&local_40);
            if (iVar8 != 0) {
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_104,"mVehicle->getMinLevelMap()->getPixel(stratPos) == 0");
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_e8,"AIPathFinding\\StrategicMap.cpp");
              local_44 = local_38;
              local_34 = local_3c;
              iVar7 = FUN_006018db(3,local_e8,0x368,local_104);
              pcVar15 = " ";
              pcVar10 = " at: ";
              pcVar14 = " ";
              pcVar13 = " ";
              iVar8 = local_34;
              iVar9 = local_44;
              iVar11 = local_10;
              iVar16 = local_c;
              pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                 ((basic_ostream<char,struct_std::char_traits<char>_> *)
                                  (iVar7 + 0x40),local_40);
              pbVar5 = std::operator<<(pbVar5,pcVar13);
              pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                 (pbVar5,iVar8);
              pbVar5 = std::operator<<(pbVar5,pcVar14);
              pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                 (pbVar5,iVar9);
              pbVar5 = std::operator<<(pbVar5,pcVar10);
              pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                                 (pbVar5,iVar11);
              pbVar5 = std::operator<<(pbVar5,pcVar15);
              std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar16);
              FUN_00601a5c();
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_e8);
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_104);
            }
          }
          local_10 = local_10 + 1;
        } while (local_10 < local_20);
      }
      local_c = local_c + 1;
    } while (local_c < local_30);
  }
  return;
}


