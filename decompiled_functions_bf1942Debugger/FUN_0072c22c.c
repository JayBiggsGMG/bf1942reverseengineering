/*
 * Program: BF1942_r.exe
 * Function: FUN_0072c22c
 * Entry: 0072c22c
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0072c32e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0072c22c(char *param_1,int *param_2,float param_3,float *param_4,float param_5,
                 float param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  char *in_ECX;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  float *pfVar19;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 fVar20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  float *local_1c;
  int local_18;
  float *local_14;
  float *local_10;
  int local_c;
  float *local_8;
  
  if (*in_ECX == '\0') {
    if ((((param_1 == *(char **)(in_ECX + 0x90008)) && ((char)param_2[1] == in_ECX[0x9000c])) &&
        (param_2[2] == *(int *)(in_ECX + 0x90010))) &&
       (((param_2[3] == *(int *)(in_ECX + 0x90014) && (param_2[4] == *(int *)(in_ECX + 0x90018))) &&
        (((char)param_2[6] == in_ECX[0x90020] && (param_2[5] == *(int *)(in_ECX + 0x9001c)))))))
    goto LAB_0072c502;
    FUN_0072b1f6();
    *(char **)(in_ECX + 0x90008) = param_1;
    in_ECX[0x9000c] = (char)param_2[1];
    *(int *)(in_ECX + 0x90010) = param_2[2];
    *(int *)(in_ECX + 0x90014) = param_2[3];
    *(int *)(in_ECX + 0x90018) = param_2[4];
    in_ECX[0x90020] = (char)param_2[6];
    *(int *)(in_ECX + 0x9001c) = param_2[5];
    if (param_1 == (char *)0x0) goto LAB_0072c4e8;
    if (*param_1 == '\0') {
      *(undefined4 *)(in_ECX + 0x90024) = *(undefined4 *)(in_ECX + 0x90028);
    }
    else {
      in_ECX[0x90024] = '\x02';
      in_ECX[0x90025] = '\0';
      in_ECX[0x90026] = '\0';
      in_ECX[0x90027] = '\0';
    }
    if (*(int *)(in_ECX + 0x90024) == 2) {
      fVar2 = 0.5;
    }
    else {
      fVar2 = 0.25;
    }
    *(float *)(in_ECX + 0x9002c) = fVar2 / (float)*(int *)(param_1 + 0x54);
    iVar7 = *(int *)(param_1 + 0x58);
  }
  else {
    *(char **)(in_ECX + 0x90008) = param_1;
    in_ECX[0x9000c] = (char)param_2[1];
    *(int *)(in_ECX + 0x90010) = param_2[2];
    *(int *)(in_ECX + 0x90014) = param_2[3];
    *(int *)(in_ECX + 0x90018) = param_2[4];
    in_ECX[0x90020] = (char)param_2[6];
    *(int *)(in_ECX + 0x9001c) = param_2[5];
    if (param_1 == (char *)0x0) {
LAB_0072c4e8:
      in_ECX[0x90024] = '\x01';
      in_ECX[0x90025] = '\0';
      in_ECX[0x90026] = '\0';
      in_ECX[0x90027] = '\0';
      in_ECX[0x9002c] = '\0';
      in_ECX[0x9002d] = '\0';
      in_ECX[0x9002e] = '\0';
      in_ECX[0x9002f] = '\0';
      in_ECX[0x90030] = '\0';
      in_ECX[0x90031] = '\0';
      in_ECX[0x90032] = '\0';
      in_ECX[0x90033] = '\0';
      goto LAB_0072c502;
    }
    if (*param_1 == '\0') {
      *(undefined4 *)(in_ECX + 0x90024) = *(undefined4 *)(in_ECX + 0x90028);
    }
    else {
      in_ECX[0x90024] = '\x02';
      in_ECX[0x90025] = '\0';
      in_ECX[0x90026] = '\0';
      in_ECX[0x90027] = '\0';
    }
    if (*(int *)(in_ECX + 0x90024) == 2) {
      fVar2 = 0.5;
    }
    else {
      fVar2 = 0.25;
    }
    *(float *)(in_ECX + 0x9002c) = fVar2 / (float)*(int *)(param_1 + 0x54);
    iVar7 = *(int *)(param_1 + 0x58);
  }
  *(float *)(in_ECX + 0x90030) = fVar2 / (float)iVar7;
LAB_0072c502:
  param_3 = param_3 + *(float *)(in_ECX + 0x9002c);
  param_5 = param_5 + *(float *)(in_ECX + 0x9002c);
  param_4 = (float *)((float)param_4 + *(float *)(in_ECX + 0x90030));
  param_6 = param_6 + *(float *)(in_ECX + 0x90030);
  if (*param_2 == 0) {
    iVar4 = *(int *)(in_ECX + 4);
    *(int *)(in_ECX + 4) = iVar4 + 6;
    iVar7 = param_2[0x1e];
    iVar5 = param_2[0x1c];
    piVar17 = (int *)(in_ECX + iVar4 * 0x18 + 8);
    piVar17[1] = param_2[0x1d];
    *piVar17 = iVar5;
    piVar17[2] = iVar7;
    iVar7 = FUN_00921ea8();
    uVar8 = FUN_00921ea8();
    uVar9 = FUN_00921ea8();
    uVar10 = FUN_00921ea8();
    piVar17[3] = ((iVar7 << 8 | uVar8) << 8 | uVar9) << 8 | uVar10;
    piVar17[4] = (int)param_3;
    piVar17[5] = (int)param_6;
    iVar7 = param_2[9];
    iVar4 = param_2[7];
    piVar17[7] = param_2[8];
    piVar17[6] = iVar4;
    piVar17[8] = iVar7;
    iVar7 = FUN_00921ea8();
    uVar8 = FUN_00921ea8();
    uVar9 = FUN_00921ea8();
    uVar10 = FUN_00921ea8();
    piVar17[9] = ((iVar7 << 8 | uVar8) << 8 | uVar9) << 8 | uVar10;
    piVar17[10] = (int)(float)extraout_ST0;
    piVar17[0xb] = (int)param_4;
    iVar7 = param_2[0x10];
    iVar4 = param_2[0xf];
    piVar17[0xc] = param_2[0xe];
    piVar17[0xd] = iVar4;
    piVar17[0xe] = iVar7;
    iVar7 = FUN_00921ea8();
    uVar8 = FUN_00921ea8();
    uVar9 = FUN_00921ea8();
    fVar20 = extraout_ST1;
    uVar10 = FUN_00921ea8();
    piVar17[0xf] = ((iVar7 << 8 | uVar8) << 8 | uVar9) << 8 | uVar10;
    piVar17[0x10] = (int)(float)fVar20;
    piVar17[0x11] = (int)(float)extraout_ST0_00;
    iVar7 = param_2[0x17];
    iVar4 = param_2[0x16];
    piVar17[0x18] = param_2[0x15];
    piVar17[0x19] = iVar4;
    piVar17[0x1a] = iVar7;
    iVar7 = FUN_00921ea8();
    uVar8 = FUN_00921ea8();
    uVar9 = FUN_00921ea8();
    uVar10 = FUN_00921ea8();
    piVar17[0x1b] = ((iVar7 << 8 | uVar8) << 8 | uVar9) << 8 | uVar10;
    piVar17[0x1c] = (int)(float)extraout_ST1_00;
    piVar17[0x1d] = (int)param_6;
    piVar16 = piVar17 + 0xc;
    piVar18 = piVar17 + 0x12;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar18 = *piVar16;
      piVar16 = piVar16 + 1;
      piVar18 = piVar18 + 1;
    }
    piVar16 = piVar17 + 0x1e;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar16 = *piVar17;
      piVar17 = piVar17 + 1;
      piVar16 = piVar16 + 1;
    }
  }
  else {
    FUN_0072b1f6();
    local_1c = (float *)*param_2;
    if ((DAT_00d05700 & 1) == 0) {
      DAT_00d05700 = DAT_00d05700 | 1;
    }
    if ((DAT_00d05700 & 2) == 0) {
      DAT_00d05700 = DAT_00d05700 | 2;
    }
    pfVar14 = &DAT_00d056c0;
    local_14 = (float *)&DAT_00d05680;
    uVar8 = DAT_00d05700;
    DAT_00d056c0 = param_3;
    DAT_00d056c4 = (float)param_4;
    DAT_00d056c8 = param_5;
    DAT_00d056cc = (float)param_4;
    _DAT_00d056d0 = param_5;
    _DAT_00d056d4 = param_6;
    DAT_00d056d8 = param_3;
    DAT_00d056dc = param_6;
    if ((DAT_00d05700 & 4) == 0) {
      uVar8 = DAT_00d05700 | 4;
      iVar7 = 8;
      puVar11 = &DAT_00d055b4;
      DAT_00d05700 = uVar8;
      do {
        puVar11[-2] = 0x3f800000;
        puVar11[-1] = 0x3f800000;
        *puVar11 = 0x3f800000;
        iVar7 = iVar7 + -1;
        puVar11[1] = 0x3f800000;
        puVar11 = puVar11 + 7;
      } while (iVar7 != 0);
    }
    if ((uVar8 & 8) == 0) {
      iVar7 = 8;
      DAT_00d05700 = uVar8 | 8;
      puVar11 = &DAT_00d054d4;
      do {
        puVar11[-2] = 0x3f800000;
        puVar11[-1] = 0x3f800000;
        *puVar11 = 0x3f800000;
        iVar7 = iVar7 + -1;
        puVar11[1] = 0x3f800000;
        puVar11 = puVar11 + 7;
      } while (iVar7 != 0);
    }
    pfVar13 = (float *)(param_2 + 7);
    local_18 = 0;
    local_c = 4;
    do {
      param_1 = (char *)0x0;
      bVar6 = false;
      pfVar19 = pfVar14 + local_c * 2 + -2;
      pfVar12 = pfVar13 + local_c * 7 + -7;
      if (local_18 == 0) {
        param_5 = *pfVar13;
        param_3 = *pfVar12;
        param_4 = (float *)*local_1c;
LAB_0072c84b:
        if (param_3 < (float)param_4) {
LAB_0072c85b:
          bVar6 = true;
        }
      }
      else {
        if (local_18 == 1) {
          param_5 = pfVar13[1];
          param_3 = pfVar12[1];
          param_4 = (float *)local_1c[1];
          goto LAB_0072c84b;
        }
        if (local_18 == 2) {
          param_5 = *pfVar13;
          param_3 = *pfVar12;
          param_4 = (float *)(local_1c[2] + *local_1c);
LAB_0072c816:
          if (param_3 <= (float)param_4) goto LAB_0072c85f;
          goto LAB_0072c85b;
        }
        if (local_18 == 3) {
          param_5 = pfVar13[1];
          param_3 = pfVar12[1];
          param_4 = (float *)(local_1c[3] + local_1c[1]);
          goto LAB_0072c816;
        }
      }
LAB_0072c85f:
      local_10 = pfVar13;
      local_8 = pfVar13;
      if (0 < local_c) {
        do {
          pfVar15 = pfVar14;
          if (local_18 == 0) {
            param_5 = *local_8;
            param_3 = *pfVar12;
LAB_0072c99b:
            if ((float)param_4 <= param_5) goto LAB_0072c8b2;
LAB_0072c9af:
            if (!bVar6) {
              fVar2 = ((float)param_4 - param_3) / (param_5 - param_3);
              FUN_00901374(pfVar12,local_8,fVar2);
              local_14[(int)param_1 * 2] = (*pfVar15 - *pfVar19) * fVar2 + *pfVar19;
              local_14[(int)param_1 * 2 + 1] = (pfVar15[1] - pfVar19[1]) * fVar2 + pfVar19[1];
              pfVar13 = local_10;
              param_1 = (char *)((int)param_1 + 1);
            }
            bVar6 = true;
          }
          else {
            if (local_18 == 1) {
              param_5 = local_8[1];
              param_3 = pfVar12[1];
              goto LAB_0072c99b;
            }
            if (local_18 == 2) {
              param_5 = *local_8;
              param_3 = *pfVar12;
LAB_0072c89e:
              if (param_5 <= (float)param_4) goto LAB_0072c8b2;
              goto LAB_0072c9af;
            }
            if (local_18 == 3) {
              param_5 = local_8[1];
              param_3 = pfVar12[1];
              goto LAB_0072c89e;
            }
LAB_0072c8b2:
            if (bVar6) {
              fVar2 = ((float)param_4 - param_3) / (param_5 - param_3);
              FUN_00901374(pfVar12,local_8,fVar2);
              local_14[(int)param_1 * 2] = (*pfVar15 - *pfVar19) * fVar2 + *pfVar19;
              local_14[(int)param_1 * 2 + 1] = (pfVar15[1] - pfVar19[1]) * fVar2 + pfVar19[1];
              param_1 = (char *)((int)param_1 + 1);
            }
            FUN_0072956b(local_8);
            local_14[(int)param_1 * 2] = *pfVar15;
            bVar6 = false;
            local_14[(int)param_1 * 2 + 1] = pfVar15[1];
            pfVar13 = local_10;
            param_1 = (char *)((int)param_1 + 1);
          }
          pfVar1 = local_8 + 7;
          local_c = local_c + -1;
          pfVar12 = local_8;
          pfVar14 = pfVar15 + 2;
          pfVar19 = pfVar15;
          local_8 = pfVar1;
        } while (local_c != 0);
      }
      local_c = (int)param_1;
      if (pfVar13 == (float *)&DAT_00d055a0) {
        pfVar13 = (float *)&DAT_00d054c0;
        pfVar14 = &DAT_00d056c0;
        local_14 = (float *)&DAT_00d05680;
      }
      else {
        pfVar13 = (float *)&DAT_00d055a0;
        pfVar14 = (float *)&DAT_00d05680;
        local_14 = &DAT_00d056c0;
      }
      local_18 = local_18 + 1;
    } while (local_18 < 4);
    if (2 < (int)param_1) {
      local_10 = pfVar13;
      if (8 < (int)param_1) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_54,"iNbCoord <= 8");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_38,"Engine\\GameMenu\\Texture.cpp");
        FUN_006018db(3,local_38,0x1b9,local_54);
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
      }
      if ((DAT_00d05700 & 0x10) == 0) {
        DAT_00d05700 = DAT_00d05700 | 0x10;
        iVar7 = 8;
        do {
          FUN_005ebb0b();
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      param_3 = 0.0;
      if (0 < (int)param_1) {
        param_4 = (float *)&DAT_00d05408;
        pfVar13 = local_10 + 4;
        do {
          fVar2 = pfVar13[-2];
          fVar3 = pfVar13[-3];
          param_4[-2] = pfVar13[-4];
          param_4[-1] = fVar3;
          *param_4 = fVar2;
          iVar7 = FUN_00921ea8();
          uVar8 = FUN_00921ea8();
          uVar9 = FUN_00921ea8();
          uVar10 = FUN_00921ea8();
          fVar2 = pfVar14[(int)param_3 * 2];
          param_4[1] = (float)(((iVar7 << 8 | uVar8) << 8 | uVar9) << 8 | uVar10);
          param_4[2] = fVar2;
          iVar7 = (int)param_3 * 2;
          param_3 = (float)((int)param_3 + 1);
          param_4[3] = pfVar14[iVar7 + 1];
          param_4 = param_4 + 6;
          pfVar13 = pfVar13 + 7;
        } while ((int)param_3 < (int)param_1);
      }
      FUN_00729aa1();
      (**(code **)(*DAT_00c549c4 + 0x8c))(6,(int)param_1 + -2,0x441,&DAT_00d05400);
    }
  }
  return;
}


