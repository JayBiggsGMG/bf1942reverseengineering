// Function: FUN_00665320
// Address: 00665320


/* WARNING: Removing unreachable block (ram,0x00665464) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_00665320(char *param_1,char *param_2,int *param_3,float param_4,float param_5,float param_6,
            float param_7)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int *piVar15;
  int *piVar16;
  float *pfVar17;
  float *pfVar18;
  int *piVar19;
  float *pfVar20;
  float local_124;
  float local_120;
  float local_11c;
  float *local_118;
  float *local_114;
  int local_110;
  int local_10c;
  int local_104;
  
  if (*param_1 == '\0') {
    if ((((param_2 == *(char **)(param_1 + 0x90008)) && ((char)param_3[1] == param_1[0x9000c])) &&
        (param_3[2] == *(int *)(param_1 + 0x90010))) &&
       (((param_3[3] == *(int *)(param_1 + 0x90014) && (param_3[4] == *(int *)(param_1 + 0x90018)))
        && (((char)param_3[6] == param_1[0x90020] && (param_3[5] == *(int *)(param_1 + 0x9001c))))))
       ) goto LAB_00665667;
    FUN_00664c50();
    *(char **)(param_1 + 0x90008) = param_2;
    param_1[0x9000c] = (char)param_3[1];
    *(int *)(param_1 + 0x90010) = param_3[2];
    *(int *)(param_1 + 0x90014) = param_3[3];
    *(int *)(param_1 + 0x90018) = param_3[4];
    param_1[0x90020] = (char)param_3[6];
    *(int *)(param_1 + 0x9001c) = param_3[5];
    if (param_2 != (char *)0x0) {
      if (*param_2 == '\0') {
        *(undefined4 *)(param_1 + 0x90024) = *(undefined4 *)(param_1 + 0x90028);
      }
      else {
        param_1[0x90024] = '\x02';
        param_1[0x90025] = '\0';
        param_1[0x90026] = '\0';
        param_1[0x90027] = '\0';
      }
      if (*(int *)(param_1 + 0x90024) == 2) {
        *(float *)(param_1 + 0x9002c) = _DAT_008c4220 / (float)*(int *)(param_2 + 0x54);
        *(float *)(param_1 + 0x90030) = _DAT_008c4220 / (float)*(int *)(param_2 + 0x58);
      }
      else {
        *(float *)(param_1 + 0x9002c) = _DAT_008d5c04 / (float)*(int *)(param_2 + 0x54);
        *(float *)(param_1 + 0x90030) = _DAT_008d5c04 / (float)*(int *)(param_2 + 0x58);
      }
      goto LAB_00665667;
    }
    param_1[0x9002c] = '\0';
    param_1[0x9002d] = '\0';
    param_1[0x9002e] = '\0';
    param_1[0x9002f] = '\0';
    param_1[0x90030] = '\0';
    param_1[0x90031] = '\0';
    param_1[0x90032] = '\0';
    param_1[0x90033] = '\0';
  }
  else {
    *(char **)(param_1 + 0x90008) = param_2;
    param_1[0x9000c] = (char)param_3[1];
    *(int *)(param_1 + 0x90010) = param_3[2];
    *(int *)(param_1 + 0x90014) = param_3[3];
    *(int *)(param_1 + 0x90018) = param_3[4];
    param_1[0x90020] = (char)param_3[6];
    *(int *)(param_1 + 0x9001c) = param_3[5];
    if (param_2 != (char *)0x0) {
      if (*param_2 == '\0') {
        *(undefined4 *)(param_1 + 0x90024) = *(undefined4 *)(param_1 + 0x90028);
      }
      else {
        param_1[0x90024] = '\x02';
        param_1[0x90025] = '\0';
        param_1[0x90026] = '\0';
        param_1[0x90027] = '\0';
      }
      if (*(int *)(param_1 + 0x90024) == 2) {
        *(float *)(param_1 + 0x9002c) = _DAT_008c4220 / (float)*(int *)(param_2 + 0x54);
        *(float *)(param_1 + 0x90030) = _DAT_008c4220 / (float)*(int *)(param_2 + 0x58);
      }
      else {
        *(float *)(param_1 + 0x9002c) = _DAT_008d5c04 / (float)*(int *)(param_2 + 0x54);
        *(float *)(param_1 + 0x90030) = _DAT_008d5c04 / (float)*(int *)(param_2 + 0x58);
      }
      goto LAB_00665667;
    }
    param_1[0x9002c] = '\0';
    param_1[0x9002d] = '\0';
    param_1[0x9002e] = '\0';
    param_1[0x9002f] = '\0';
    param_1[0x90030] = '\0';
    param_1[0x90031] = '\0';
    param_1[0x90032] = '\0';
    param_1[0x90033] = '\0';
  }
  param_1[0x90024] = '\x01';
  param_1[0x90025] = '\0';
  param_1[0x90026] = '\0';
  param_1[0x90027] = '\0';
LAB_00665667:
  param_4 = param_4 + *(float *)(param_1 + 0x9002c);
  param_6 = param_6 + *(float *)(param_1 + 0x9002c);
  param_5 = param_5 + *(float *)(param_1 + 0x90030);
  param_7 = param_7 + *(float *)(param_1 + 0x90030);
  if (*param_3 == 0) {
    iVar12 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 4) = iVar12 + 6;
    iVar5 = param_3[0x1e];
    iVar3 = param_3[0x1c];
    piVar16 = (int *)(param_1 + iVar12 * 0x18 + 8);
    piVar16[1] = param_3[0x1d];
    *piVar16 = iVar3;
    piVar16[2] = iVar5;
    iVar5 = FUN_00804af0();
    uVar6 = FUN_00804af0();
    uVar7 = FUN_00804af0();
    uVar8 = FUN_00804af0();
    piVar16[3] = ((iVar5 << 8 | uVar6) << 8 | uVar7) << 8 | uVar8;
    piVar16[4] = (int)param_4;
    piVar16[5] = (int)param_7;
    iVar5 = param_3[9];
    iVar12 = param_3[7];
    piVar16[7] = param_3[8];
    piVar16[6] = iVar12;
    piVar16[8] = iVar5;
    iVar5 = FUN_00804af0();
    uVar6 = FUN_00804af0();
    uVar7 = FUN_00804af0();
    uVar8 = FUN_00804af0();
    piVar16[9] = ((iVar5 << 8 | uVar6) << 8 | uVar7) << 8 | uVar8;
    piVar16[10] = (int)param_4;
    piVar16[0xb] = (int)param_5;
    iVar5 = param_3[0x10];
    iVar12 = param_3[0xe];
    piVar16[0xd] = param_3[0xf];
    piVar16[0xc] = iVar12;
    piVar16[0xe] = iVar5;
    iVar5 = FUN_00804af0();
    uVar6 = FUN_00804af0();
    uVar7 = FUN_00804af0();
    uVar8 = FUN_00804af0();
    piVar16[0xf] = ((iVar5 << 8 | uVar6) << 8 | uVar7) << 8 | uVar8;
    piVar16[0x10] = (int)param_6;
    piVar16[0x11] = (int)param_5;
    iVar5 = param_3[0x17];
    iVar12 = param_3[0x15];
    piVar16[0x19] = param_3[0x16];
    piVar16[0x18] = iVar12;
    piVar16[0x1a] = iVar5;
    iVar5 = FUN_00804af0();
    uVar6 = FUN_00804af0();
    uVar7 = FUN_00804af0();
    uVar8 = FUN_00804af0();
    piVar16[0x1b] = ((iVar5 << 8 | uVar6) << 8 | uVar7) << 8 | uVar8;
    piVar16[0x1d] = (int)param_7;
    piVar16[0x1c] = (int)param_6;
    piVar15 = piVar16 + 0xc;
    piVar19 = piVar16 + 0x12;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar19 = *piVar15;
      piVar15 = piVar15 + 1;
      piVar19 = piVar19 + 1;
    }
    piVar15 = piVar16 + 0x1e;
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar15 = *piVar16;
      piVar16 = piVar16 + 1;
      piVar15 = piVar15 + 1;
    }
    return;
  }
  FUN_00664c50();
  pfVar18 = (float *)*param_3;
  if ((DAT_00a5a4c0 & 1) == 0) {
    DAT_00a5a4c0 = DAT_00a5a4c0 | 1;
    FUN_00401140(&DAT_00a5a480,8,8,FUN_00406a20);
  }
  if ((DAT_00a5a4c0 & 2) == 0) {
    DAT_00a5a4c0 = DAT_00a5a4c0 | 2;
    FUN_00401140(&DAT_00a5a440,8,8,FUN_00406a20);
  }
  pfVar13 = &DAT_00a5a440;
  local_114 = (float *)&DAT_00a5a480;
  DAT_00a5a440 = param_4;
  DAT_00a5a444 = param_5;
  DAT_00a5a448 = param_6;
  DAT_00a5a44c = param_5;
  DAT_00a5a450 = param_6;
  DAT_00a5a454 = param_7;
  DAT_00a5a458 = param_4;
  DAT_00a5a45c = param_7;
  if ((DAT_00a5a4c0 & 4) == 0) {
    DAT_00a5a4c0 = DAT_00a5a4c0 | 4;
    FUN_00401140(&DAT_00a5a360,0x1c,8,&LAB_004681a0);
  }
  if ((DAT_00a5a4c0 & 8) == 0) {
    DAT_00a5a4c0 = DAT_00a5a4c0 | 8;
    FUN_00401140(&DAT_00a5a280,0x1c,8,&LAB_004681a0);
  }
  local_118 = (float *)(param_3 + 7);
  pfVar17 = (float *)&DAT_00a5a360;
  local_110 = 4;
  local_10c = 0;
  do {
    pfVar10 = local_118 + local_110 * 7 + -7;
    iVar5 = 0;
    bVar4 = false;
    switch(local_10c) {
    case 0:
      local_11c = *local_118;
      local_124 = *pfVar10;
      local_120 = *pfVar18;
      break;
    case 1:
      local_11c = local_118[1];
      local_124 = pfVar10[1];
      local_120 = pfVar18[1];
      break;
    case 2:
      local_11c = *local_118;
      local_124 = *pfVar10;
      local_120 = pfVar18[2] + *pfVar18;
      goto LAB_00665ab2;
    case 3:
      local_11c = local_118[1];
      local_124 = pfVar10[1];
      local_120 = pfVar18[3] + pfVar18[1];
LAB_00665ab2:
      if (local_120 < local_124) goto LAB_00665ac5;
    default:
      goto switchD_00665a2e_default;
    }
    if (local_124 < local_120) {
LAB_00665ac5:
      bVar4 = true;
    }
switchD_00665a2e_default:
    if (0 < local_110) {
      pfVar20 = local_118 + 5;
      local_104 = local_110;
      pfVar14 = pfVar13 + local_110 * 2 + -2;
      do {
        pfVar11 = pfVar13;
        switch(local_10c) {
        case 0:
          local_11c = pfVar20[-5];
          local_124 = *pfVar10;
          break;
        case 1:
          local_11c = pfVar20[-4];
          local_124 = pfVar10[1];
          break;
        case 2:
          local_11c = pfVar20[-5];
          local_124 = *pfVar10;
          goto LAB_00665bcd;
        case 3:
          local_11c = pfVar20[-4];
          local_124 = pfVar10[1];
LAB_00665bcd:
          if (local_120 < local_11c) goto LAB_00665be4;
        default:
          goto switchD_00665aea_default;
        }
        if (local_11c < local_120) {
LAB_00665be4:
          if (!bVar4) {
            fVar1 = (local_120 - local_124) / (local_11c - local_124);
            FUN_007eda40(pfVar10,pfVar20 + -5,fVar1);
            iVar5 = iVar5 + 1;
            pfVar17 = pfVar17 + 7;
            local_114[iVar5 * 2 + -2] = (*pfVar11 - *pfVar14) * fVar1 + *pfVar14;
            local_114[iVar5 * 2 + -1] = (pfVar11[1] - pfVar14[1]) * fVar1 + pfVar14[1];
          }
          bVar4 = true;
        }
        else {
switchD_00665aea_default:
          if (bVar4) {
            fVar1 = (local_120 - local_124) / (local_11c - local_124);
            FUN_007eda40(pfVar10,pfVar20 + -5,fVar1);
            iVar5 = iVar5 + 1;
            local_114[iVar5 * 2 + -2] = (*pfVar11 - *pfVar14) * fVar1 + *pfVar14;
            local_114[iVar5 * 2 + -1] = (pfVar11[1] - pfVar14[1]) * fVar1 + pfVar14[1];
            pfVar17[7] = pfVar20[-5];
            pfVar17[8] = pfVar20[-4];
            pfVar17[9] = pfVar20[-3];
            pfVar17[10] = pfVar20[-2];
            pfVar17[0xb] = pfVar20[-1];
            pfVar17[0xc] = *pfVar20;
            pfVar17[0xd] = pfVar20[1];
            local_114[iVar5 * 2] = *pfVar11;
            local_114[iVar5 * 2 + 1] = pfVar11[1];
            pfVar17 = pfVar17 + 7;
          }
          else {
            *pfVar17 = pfVar20[-5];
            pfVar17[1] = pfVar20[-4];
            pfVar17[2] = pfVar20[-3];
            pfVar17[3] = pfVar20[-2];
            pfVar17[4] = pfVar20[-1];
            pfVar17[5] = *pfVar20;
            fVar1 = *pfVar11;
            pfVar17[6] = pfVar20[1];
            local_114[iVar5 * 2] = fVar1;
            local_114[iVar5 * 2 + 1] = pfVar11[1];
          }
          iVar5 = iVar5 + 1;
          pfVar17 = pfVar17 + 7;
          bVar4 = false;
        }
        pfVar10 = pfVar20 + -5;
        pfVar20 = pfVar20 + 7;
        local_104 = local_104 + -1;
        pfVar13 = pfVar11 + 2;
        pfVar14 = pfVar11;
      } while (local_104 != 0);
    }
    pfVar17 = (float *)&DAT_00a5a360;
    if (local_118 == (float *)&DAT_00a5a360) {
      local_118 = (float *)&DAT_00a5a280;
      pfVar13 = &DAT_00a5a440;
      local_114 = (float *)&DAT_00a5a480;
    }
    else {
      local_118 = (float *)&DAT_00a5a360;
      pfVar17 = (float *)&DAT_00a5a280;
      pfVar13 = (float *)&DAT_00a5a480;
      local_114 = &DAT_00a5a440;
    }
    local_10c = local_10c + 1;
    local_110 = iVar5;
    if (3 < local_10c) {
      if (2 < iVar5) {
        if ((DAT_00a5a4c0 & 0x10) == 0) {
          DAT_00a5a4c0 = DAT_00a5a4c0 | 0x10;
          puVar9 = (undefined1 *)((int)&DAT_00a5a1cc + 1);
          iVar12 = 8;
          do {
            *(undefined4 *)(puVar9 + -0xd) = 0;
            *(undefined4 *)(puVar9 + -9) = 0;
            *(undefined4 *)(puVar9 + -5) = 0;
            puVar9[1] = 0xff;
            *puVar9 = 0xff;
            puVar9[-1] = 0xff;
            puVar9[2] = 0xff;
            *(undefined4 *)(puVar9 + 3) = 0;
            *(undefined4 *)(puVar9 + 7) = 0;
            puVar9 = puVar9 + 0x18;
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
        }
        local_10c = 0;
        if (3 < iVar5) {
          local_114 = pfVar13 + 5;
          local_104 = 3;
          pfVar17 = (float *)&DAT_00a5a1c8;
          pfVar18 = local_118 + 0xb;
          do {
            fVar1 = pfVar18[-9];
            fVar2 = pfVar18[-10];
            pfVar17[-2] = pfVar18[-0xb];
            pfVar17[-1] = fVar2;
            *pfVar17 = fVar1;
            iVar12 = FUN_00804af0();
            uVar6 = FUN_00804af0();
            uVar7 = FUN_00804af0();
            uVar8 = FUN_00804af0();
            fVar1 = local_114[-5];
            pfVar17[1] = (float)(((iVar12 << 8 | uVar6) << 8 | uVar7) << 8 | uVar8);
            pfVar17[2] = fVar1;
            pfVar17[3] = local_114[-4];
            fVar1 = pfVar18[-2];
            fVar2 = pfVar18[-3];
            pfVar17[4] = pfVar18[-4];
            pfVar17[5] = fVar2;
            pfVar17[6] = fVar1;
            iVar12 = FUN_00804af0();
            uVar6 = FUN_00804af0();
            uVar7 = FUN_00804af0();
            uVar8 = FUN_00804af0();
            fVar1 = local_114[-3];
            pfVar17[7] = (float)(((iVar12 << 8 | uVar6) << 8 | uVar7) << 8 | uVar8);
            pfVar17[8] = fVar1;
            pfVar17[9] = local_114[-2];
            fVar1 = pfVar18[5];
            fVar2 = pfVar18[4];
            pfVar17[10] = pfVar18[3];
            pfVar17[0xb] = fVar2;
            pfVar17[0xc] = fVar1;
            iVar12 = FUN_00804af0();
            uVar6 = FUN_00804af0();
            uVar7 = FUN_00804af0();
            uVar8 = FUN_00804af0();
            fVar1 = local_114[-1];
            fVar2 = *local_114;
            pfVar17[0xd] = (float)(((iVar12 << 8 | uVar6) << 8 | uVar7) << 8 | uVar8);
            pfVar17[0xf] = fVar2;
            pfVar17[0xe] = fVar1;
            fVar1 = pfVar18[0xc];
            fVar2 = pfVar18[0xb];
            pfVar17[0x10] = pfVar18[10];
            pfVar17[0x11] = fVar2;
            pfVar17[0x12] = fVar1;
            iVar12 = FUN_00804af0();
            uVar6 = FUN_00804af0();
            uVar7 = FUN_00804af0();
            uVar8 = FUN_00804af0();
            fVar1 = local_114[1];
            pfVar17[0x13] = (float)(((iVar12 << 8 | uVar6) << 8 | uVar7) << 8 | uVar8);
            pfVar17[0x14] = fVar1;
            pfVar10 = local_114 + 2;
            local_114 = local_114 + 8;
            pfVar17[0x15] = *pfVar10;
            local_104 = local_104 + 4;
            local_10c = local_10c + 4;
            pfVar18 = pfVar18 + 0x1c;
            pfVar17 = pfVar17 + 0x18;
          } while (local_104 < iVar5);
        }
        if (local_10c < iVar5) {
          pfVar18 = (float *)(&DAT_00a5a1c8 + local_10c * 6);
          local_118 = local_118 + local_10c * 7 + 4;
          do {
            fVar1 = local_118[-2];
            fVar2 = local_118[-3];
            pfVar18[-2] = local_118[-4];
            pfVar18[-1] = fVar2;
            *pfVar18 = fVar1;
            iVar12 = FUN_00804af0();
            uVar6 = FUN_00804af0();
            uVar7 = FUN_00804af0();
            uVar8 = FUN_00804af0();
            fVar1 = pfVar13[local_10c * 2];
            pfVar18[1] = (float)(((iVar12 << 8 | uVar6) << 8 | uVar7) << 8 | uVar8);
            pfVar18[2] = fVar1;
            iVar12 = local_10c * 2;
            local_10c = local_10c + 1;
            pfVar18[3] = pfVar13[iVar12 + 1];
            local_118 = local_118 + 7;
            pfVar18 = pfVar18 + 6;
          } while (local_10c < iVar5);
        }
        FUN_00664560();
        (**(code **)(*DAT_009a99d4 + 0x8c))(6,iVar5 + -2,DAT_00914bb8,&DAT_00a5a1c0);
      }
      return;
    }
  } while( true );
}


