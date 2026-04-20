/*
 * Program: Battlefield 1942
 * Function: FUN_00798bbc
 * Entry: 00798bbc
 * Naming: address-based
 */


char * FUN_00798bbc(int param_1,int *param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  undefined *puVar7;
  size_t sVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined3 uVar15;
  undefined4 uVar16;
  ushort uVar17;
  byte *pbVar18;
  char *pcVar19;
  int iVar20;
  bool bVar21;
  uint uVar22;
  char *pcVar23;
  ulonglong uVar24;
  char cVar25;
  undefined1 uVar26;
  longlong lVar27;
  undefined4 local_70;
  int local_6c;
  int local_68;
  int local_64;
  char *local_60;
  char *local_5c;
  size_t local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  uVar14 = DAT_00950a20;
  uVar13 = DAT_00950a1c;
  uVar12 = DAT_00950a18;
  uVar11 = DAT_00950a14;
  uVar10 = DAT_00950a10;
  uVar22 = DAT_00950a0c;
  uVar16 = DAT_00950a08;
  uVar9 = DAT_00950a04;
  sVar8 = DAT_00950a00;
  puVar7 = PTR_s__009509fc;
  puVar6 = PTR_s__009509f8;
  iVar5 = DAT_009509f4;
  iVar4 = DAT_009509f0;
  iVar20 = DAT_009509ec;
  cVar25 = *(char *)(param_1 + 1);
  pcVar23 = (char *)(param_1 + 1);
  bVar1 = true;
  local_70 = DAT_009509e8;
  local_6c = DAT_009509ec;
  local_68 = DAT_009509f0;
  local_64 = DAT_009509f4;
  local_60 = PTR_s__009509f8;
  local_5c = PTR_s__009509fc;
  local_58 = DAT_00950a00;
  local_54 = DAT_00950a04;
  local_50 = DAT_00950a08;
  local_4c = DAT_00950a0c;
  local_48 = DAT_00950a10;
  local_44 = DAT_00950a14;
  local_40 = DAT_00950a18;
  local_3c = DAT_00950a1c;
  local_38 = DAT_00950a20;
  if (cVar25 == '%') {
    local_70._0_3_ = (undefined3)((uint)DAT_009509e8 >> 8);
    local_70 = CONCAT31(local_70._0_3_,0x25);
    pcVar19 = (char *)(param_1 + 2);
    *param_3 = local_70;
    param_3[1] = iVar20;
    param_3[2] = iVar4;
    param_3[3] = iVar5;
    param_3[4] = puVar6;
    param_3[5] = puVar7;
    param_3[6] = sVar8;
    param_3[7] = uVar9;
    param_3[8] = uVar16;
    param_3[9] = uVar22;
    param_3[10] = uVar10;
    param_3[0xb] = uVar11;
    param_3[0xc] = uVar12;
    param_3[0xd] = uVar13;
    param_3[0xe] = uVar14;
  }
  else {
    if (cVar25 == '*') {
      pcVar23 = (char *)(param_1 + 2);
      cVar25 = *pcVar23;
      local_70._1_3_ = (undefined3)DAT_009509e8;
      local_70 = CONCAT13(1,local_70._1_3_);
    }
    uVar24 = (ulonglong)cVar25;
LAB_00798cdc:
    bVar21 = false;
    if (((int)uVar24 < 0) || (0xff < (int)uVar24)) {
      bVar21 = true;
    }
    if (bVar21) {
      uVar17 = 0;
    }
    else {
      iVar20 = ___msl_GetThreadLocalData();
      uVar17 = *(ushort *)
                (*(int *)(*(int *)(iVar20 + 0x1b4) + 8) + (int)((uVar24 & 0xffffffff) << 1)) & 8;
    }
    if (uVar17 != 0) {
      local_6c = 0;
      do {
        pcVar19 = pcVar23;
        bVar21 = false;
        pcVar23 = pcVar19 + 1;
        local_6c = (int)uVar24 + local_6c * 10 + -0x30;
        uVar24 = (ulonglong)*pcVar23;
        if (((longlong)uVar24 < 0) || (0xff < *pcVar23)) {
          bVar21 = true;
        }
        if (bVar21) {
          uVar17 = 0;
        }
        else {
          iVar20 = ___msl_GetThreadLocalData();
          uVar17 = *(ushort *)
                    (*(int *)(*(int *)(iVar20 + 0x1b4) + 8) + (int)((uVar24 & 0xffffffff) << 1)) & 8
          ;
        }
      } while (uVar17 != 0);
      if (local_6c == 0) {
        local_70 = CONCAT31(local_70._0_3_,0xff);
        *param_3 = local_70;
        param_3[1] = 0;
        param_3[2] = local_68;
        param_3[3] = local_64;
        param_3[4] = local_60;
        param_3[5] = local_5c;
        param_3[6] = local_58;
        param_3[7] = local_54;
        param_3[8] = local_50;
        param_3[9] = local_4c;
        param_3[10] = local_48;
        param_3[0xb] = local_44;
        param_3[0xc] = local_40;
        param_3[0xd] = local_3c;
        param_3[0xe] = local_38;
        return pcVar19 + 2;
      }
      local_70._1_3_ = CONCAT12(1,local_70._2_2_);
    }
    iVar20 = (int)uVar24;
    pcVar19 = pcVar23;
    if (iVar20 == 0x76) {
      pcVar19 = pcVar23 + 1;
      local_68 = 1;
      iVar20 = (int)*pcVar19;
    }
    bVar21 = true;
    if (iVar20 == 0x6b) goto LAB_00798f34;
    if (iVar20 < 0x6b) {
      if (iVar20 == 0x68) {
        local_70 = CONCAT22(local_70._0_2_,0x200);
        if (pcVar19[1] == 'h') {
          local_70 = CONCAT22(local_70._0_2_,0x100);
          pcVar19 = pcVar19 + 1;
          iVar20 = 0x68;
        }
        else {
          local_64 = 8;
        }
      }
      else if (iVar20 < 0x68) {
        if (iVar20 == 0x4c) {
          local_70 = CONCAT22(local_70._0_2_,0x900);
        }
        else {
LAB_00798f34:
          local_64 = 0x10;
          bVar21 = false;
        }
      }
      else {
        if (iVar20 < 0x6a) goto LAB_00798f34;
        local_70 = CONCAT22(local_70._0_2_,0x400);
      }
    }
    else if (iVar20 == 0x74) {
      local_70 = CONCAT22(local_70._0_2_,0x600);
    }
    else if (iVar20 < 0x74) {
      if (0x6c < iVar20) goto LAB_00798f34;
      local_70 = CONCAT22(local_70._0_2_,0x300);
      if (pcVar19[1] == 'l') {
        local_70 = CONCAT22(local_70._0_2_,0x700);
        pcVar19 = pcVar19 + 1;
        iVar20 = 0x6c;
      }
      else {
        local_64 = 4;
      }
    }
    else {
      if (iVar20 != 0x7a) goto LAB_00798f34;
      local_70 = CONCAT22(local_70._0_2_,0x500);
    }
    uVar9 = local_70;
    if (bVar21) {
      pcVar19 = pcVar19 + 1;
      iVar20 = (int)*pcVar19;
    }
    if (((local_68 == 0) && (iVar20 == 0x76)) && (local_64 != 0)) {
      pcVar19 = pcVar19 + 1;
      local_68 = 1;
      iVar20 = (int)*pcVar19;
    }
    uVar26 = (undefined1)iVar20;
    uVar15 = local_70._0_3_;
    local_70 = CONCAT31(local_70._0_3_,uVar26);
    uVar16 = local_70;
    local_70._2_1_ = SUB41(uVar9,1);
    local_70._0_2_ = SUB42(uVar9,2);
    local_70 = uVar16;
    switch(iVar20 + -0x41) {
    case 0:
    case 4:
    case 5:
    case 6:
    case 0x20:
    case 0x24:
    case 0x25:
    case 0x26:
      if (((local_70._2_1_ == '\x01') || (local_70._2_1_ == '\x02')) ||
         ((byte)(local_70._2_1_ - 4U) < 4)) {
        local_70 = CONCAT31(uVar15,0xff);
        uVar16 = local_70;
      }
      else if (local_70._2_1_ == '\x03') {
        local_70._2_2_ = CONCAT11(8,uVar26);
        uVar16 = local_70;
      }
      break;
    default:
      if ((local_68 == 0) && (bVar1)) goto code_r0x0079931c;
      local_70 = CONCAT31(uVar15,0xff);
      uVar16 = local_70;
      break;
    case 0x17:
    case 0x23:
    case 0x28:
    case 0x2e:
    case 0x34:
    case 0x37:
      if (local_70._2_1_ == '\t') {
        local_70 = CONCAT31(uVar15,0xff);
        uVar16 = local_70;
      }
      break;
    case 0x1a:
      if (local_70._2_1_ == '\x03') {
        local_70._2_2_ = CONCAT11(10,uVar26);
      }
      else {
        bVar1 = local_70._2_1_ != '\0';
        if (bVar1) {
          local_70 = CONCAT31(uVar15,0xff);
        }
      }
      cVar25 = pcVar19[1];
      bVar1 = cVar25 == '^';
      pcVar23 = pcVar19 + 1;
      if (bVar1) {
        cVar25 = pcVar19[2];
        pcVar23 = pcVar19 + 2;
      }
      pcVar19 = pcVar23;
      uVar22 = (uint)cVar25;
      if (uVar22 == 0x5d) {
        pcVar19 = pcVar19 + 1;
        local_4c = local_4c | 0x20;
        uVar22 = (uint)*pcVar19;
      }
      while ((uVar22 != 0 && (uVar22 != 0x5d))) {
        uVar3 = uVar22 >> 3 & 0x1f;
        cVar25 = pcVar19[1];
        *(byte *)((int)&local_54 + uVar3) =
             *(byte *)((int)&local_54 + uVar3) | (byte)(1 << (uVar22 & 7));
        if ((cVar25 == '-') && ((cVar25 = pcVar19[2], cVar25 != '\0' && (cVar25 != 0x5d)))) {
          while (uVar22 = uVar22 + 1, (int)uVar22 <= (int)cVar25) {
            uVar3 = uVar22 >> 3 & 0x1f;
            *(byte *)((int)&local_54 + uVar3) =
                 *(byte *)((int)&local_54 + uVar3) | (byte)(1 << (uVar22 & 7));
          }
          pcVar19 = pcVar19 + 3;
          uVar22 = (uint)*pcVar19;
        }
        else {
          pcVar19 = pcVar19 + 1;
          uVar22 = (uint)*pcVar19;
        }
      }
      if (uVar22 == 0) {
        local_70 = CONCAT31(local_70._0_3_,0xff);
        uVar16 = local_70;
      }
      else {
        uVar16 = local_70;
        if (bVar1) {
          lVar27 = 2;
          pbVar18 = (byte *)&local_54;
          do {
            *pbVar18 = ~*pbVar18;
            pbVar18[1] = ~pbVar18[1];
            pbVar18[2] = ~pbVar18[2];
            pbVar18[3] = ~pbVar18[3];
            pbVar18[4] = ~pbVar18[4];
            pbVar18[5] = ~pbVar18[5];
            pbVar18[6] = ~pbVar18[6];
            pbVar18[7] = ~pbVar18[7];
            pbVar18[8] = ~pbVar18[8];
            pbVar18[9] = ~pbVar18[9];
            pbVar18[10] = ~pbVar18[10];
            pbVar18[0xb] = ~pbVar18[0xb];
            pbVar18[0xc] = ~pbVar18[0xc];
            pbVar18[0xd] = ~pbVar18[0xd];
            pbVar18[0xe] = ~pbVar18[0xe];
            pbVar18[0xf] = ~pbVar18[0xf];
            pbVar18 = pbVar18 + 0x10;
            lVar27 = lVar27 + -1;
          } while (lVar27 != 0);
        }
      }
      break;
    case 0x22:
      if (local_68 == 0) {
        if (local_70._2_1_ == '\x03') {
          local_70._2_2_ = CONCAT11(10,uVar26);
          uVar16 = local_70;
        }
        else if (local_70._2_1_ != '\0') {
          local_70 = CONCAT31(uVar15,0xff);
          uVar16 = local_70;
        }
      }
      break;
    case 0x2d:
      break;
    case 0x2f:
      if (local_68 == 0) {
        local_70 = CONCAT22(local_70._0_2_,0x300);
        uVar16 = local_70;
      }
      local_70 = uVar16;
      local_70 = CONCAT31(local_70._0_3_,0x78);
      uVar16 = local_70;
      break;
    case 0x32:
      if (local_70._2_1_ == '\x03') {
        local_70._2_2_ = CONCAT11(10,uVar26);
      }
      else {
        bVar1 = local_70._2_1_ != '\0';
        if (bVar1) {
          local_70 = CONCAT31(uVar15,0xff);
        }
      }
      local_4c = 0xffffffff;
      local_48 = 0xffffffff;
      local_44 = 0xffffffff;
      local_40 = 0xffffffff;
      local_3c = 0xffffffff;
      local_38 = 0xffffffff;
      local_54 = 0xffc1ffff;
      local_50 = 0xfeffffff;
      uVar16 = local_70;
    }
    local_70 = uVar16;
    pcVar19 = pcVar19 + 1;
    *param_3 = local_70;
    param_3[1] = local_6c;
    param_3[2] = local_68;
    param_3[3] = local_64;
    param_3[4] = local_60;
    param_3[5] = local_5c;
    param_3[6] = local_58;
    param_3[7] = local_54;
    param_3[8] = local_50;
    param_3[9] = local_4c;
    param_3[10] = local_48;
    param_3[0xb] = local_44;
    param_3[0xc] = local_40;
    param_3[0xd] = local_3c;
    param_3[0xe] = local_38;
  }
  return pcVar19;
code_r0x0079931c:
  bVar1 = false;
  if (iVar20 == 0x40) {
    puVar2 = (undefined4 *)*param_2;
    *param_2 = (int)(puVar2 + 1);
    local_60 = (char *)*puVar2;
    local_58 = _strlen(local_60);
    for (; (0 < (int)local_58 && (*local_60 == ' ')); local_60 = local_60 + 1) {
      local_58 = local_58 - 1;
    }
    for (; (0 < (int)local_58 && (local_60[local_58 - 1] == ' ')); local_58 = local_58 - 1) {
    }
  }
  else {
    local_58 = 1;
    local_60 = pcVar19;
  }
  local_70._0_1_ = SUB41(uVar9,3);
  local_5c = local_60;
  pcVar23 = pcVar19 + 1;
  bVar21 = local_70._0_1_ == '\0';
  uVar24 = (ulonglong)*pcVar23;
  if ((bVar21) && (*pcVar23 == '*')) {
    pcVar23 = pcVar19 + 2;
    local_70._1_3_ = (undefined3)uVar16;
    local_70 = CONCAT13(1,local_70._1_3_);
    uVar24 = (ulonglong)*pcVar23;
  }
  goto LAB_00798cdc;
}


