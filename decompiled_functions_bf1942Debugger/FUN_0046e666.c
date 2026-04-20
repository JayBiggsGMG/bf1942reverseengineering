/*
 * Program: BF1942_r.exe
 * Function: FUN_0046e666
 * Entry: 0046e666
 * Naming: address-based
 */


/* WARNING: Removing unreachable block (ram,0x0046ef3e) */
/* WARNING: Removing unreachable block (ram,0x0046ef1b) */
/* WARNING: Removing unreachable block (ram,0x0046eef5) */
/* WARNING: Removing unreachable block (ram,0x0046ee49) */
/* WARNING: Removing unreachable block (ram,0x0046ed82) */
/* WARNING: Removing unreachable block (ram,0x0046edcd) */
/* WARNING: Removing unreachable block (ram,0x0046ee6f) */
/* WARNING: Removing unreachable block (ram,0x0046eda8) */

void FUN_0046e666(int *param_1,int *param_2,int *param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  char *in_ECX;
  int iVar11;
  int *piVar12;
  undefined4 *puVar13;
  float10 fVar14;
  char local_230 [128];
  undefined4 local_1b0 [12];
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 local_170 [12];
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  float local_100;
  float local_fc;
  float local_f8;
  undefined1 local_f0 [12];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e4 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_c8 [28];
  undefined4 local_ac;
  undefined4 uStack_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  float local_98;
  int local_94;
  int local_90;
  int *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  char *local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 *local_30;
  float local_2c;
  undefined8 local_28;
  uint local_20;
  float local_1c;
  float local_18;
  float local_14;
  int *local_10;
  float local_c;
  int *local_8;
  
  if (DAT_00c285dc != (int *)0x0) {
    local_40 = in_ECX;
    iVar3 = (**(code **)(*param_3 + 0x5c))();
    local_94 = param_1[0x2b];
    local_58 = *(float *)(iVar3 + 0x30);
    local_54 = *(float *)(iVar3 + 0x34);
    local_50 = *(float *)(iVar3 + 0x38);
    if (*in_ECX == '\0') {
      local_90 = (**(code **)(*DAT_00c285dc + 0x2c))();
      puVar5 = *(undefined4 **)(local_90 + 4);
      if (puVar5 == (undefined4 *)0x0) {
        local_30 = (undefined4 *)0x0;
      }
      else {
        local_30 = (undefined4 *)*puVar5;
      }
      if (local_30 != puVar5) {
        do {
          piVar8 = (int *)thunk_FUN_004204e0();
          local_8 = piVar8;
          if ((piVar8 != param_1) && (*(char *)((int)piVar8 + 0xa9) != '\0')) {
            piVar12 = (int *)(**(code **)(*piVar8 + 0x38))();
            local_28 = (double)CONCAT44(piVar12,(undefined4)local_28);
            if ((piVar12 != (int *)0x0) && ((*(byte *)(piVar12 + 1) & 1) == 0)) {
              iVar3 = (**(code **)(*piVar12 + 0x3c))();
              local_ac = *(undefined4 *)(iVar3 + 0x30);
              uStack_a8 = *(undefined4 *)(iVar3 + 0x34);
              local_a4 = *(float *)(iVar3 + 0x38);
              pfVar4 = (float *)thunk_FUN_0046e4f4(local_f0,&local_ac);
              local_3c = *pfVar4;
              local_38 = pfVar4[1];
              local_34 = pfVar4[2];
              fVar14 = (float10)thunk_FUN_004273e3();
              local_c = (float)fVar14;
              if ((char)piVar8[0x5c] == '\0') {
                if (local_c <= *(float *)(local_40 + 0x10)) {
                  fVar1 = local_c * *(float *)(local_40 + 0xc) * 0.1;
                  if ((float)piVar8[0x72] <= fVar1) {
                    local_2c = (float)piVar8[0x71];
                  }
                  else {
                    piVar8[0x72] = (int)fVar1;
                    local_2c = 1.0;
                    piVar8[0x71] = 0x3f800000;
                  }
                  if (piVar8[0x2b] == local_94) {
                    if (local_2c != 0.0) {
                      if (*(float *)(local_40 + 8) < local_c) goto LAB_0046eae1;
                      thunk_FUN_0046df20();
                      local_20 = FUN_00921ea8();
                      thunk_FUN_0046df20();
                      uVar9 = FUN_00921ea8();
                      if (uVar9 <= local_20) goto LAB_0046eb5e;
                      goto LAB_0046eb5b;
                    }
                    if (local_c <= *(float *)(local_40 + 8)) {
                      thunk_FUN_0046df20();
                      goto LAB_0046eafb;
                    }
                  }
                  else if (local_2c != 0.0) {
LAB_0046eae1:
                    thunk_FUN_0046df20();
LAB_0046eafb:
                    uVar9 = FUN_00921ea8();
LAB_0046eb5b:
                    local_20 = uVar9;
                    goto LAB_0046eb5e;
                  }
                }
              }
              else {
                local_20 = 0xff;
LAB_0046eb5e:
                local_64 = local_3c + local_58;
                local_60 = local_38 + local_54;
                local_5c = local_34 + local_50;
                local_c = *(float *)(&DAT_00bfbc90 + (piVar8[0x2b] % 3) * 4);
                local_1c = local_64;
                local_18 = local_60;
                local_14 = local_5c;
                piVar8 = (int *)thunk_FUN_004202ba();
                if (piVar8 != (int *)0x0) {
                  local_7c = 0.0;
                  local_78 = 0.0;
                  local_74 = 0.0;
                  (**(code **)(*piVar8 + 0x94))();
                  cVar2 = thunk_FUN_0046e1a8();
                  if (cVar2 == '\0') {
                    puVar5 = (undefined4 *)thunk_FUN_0041d2fd();
                    iVar3 = *piVar8;
                    puVar13 = local_1b0;
                    for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
                      *puVar13 = *puVar5;
                      puVar5 = puVar5 + 1;
                      puVar13 = puVar13 + 1;
                    }
                    puVar5 = (undefined4 *)(**(code **)(iVar3 + 0x94))();
                    local_180 = *puVar5;
                    uStack_17c = puVar5[1];
                    uStack_178 = puVar5[2];
                    puVar5 = (undefined4 *)(**(code **)(*local_28._4_4_ + 0x3c))();
                    local_88 = 0;
                    local_84 = 0;
                    puVar13 = local_170;
                    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
                      *puVar13 = *puVar5;
                      puVar5 = puVar5 + 1;
                      puVar13 = puVar13 + 1;
                    }
                    local_80 = 0;
                    local_140 = local_88;
                    uStack_13c = local_84;
                    uStack_138 = 0;
                    thunk_FUN_0042aa27();
                    thunk_FUN_0042ab8a(local_1b0,local_170);
                    local_1c = local_100 + local_64;
                    local_18 = local_fc + local_18;
                    local_14 = local_f8 + local_14;
                  }
                }
                iVar3 = (**(code **)(*local_28._4_4_ + 0x3c))();
                local_70 = *(float *)(iVar3 + 0x10);
                local_6c = *(float *)(iVar3 + 0x14);
                local_68 = *(float *)(iVar3 + 0x18);
                local_98 = local_68 * 1.5;
                local_1c = local_70 * 1.5 + local_1c;
                local_18 = local_6c * 1.5 + local_18;
                local_14 = local_98 + local_14;
                local_4c = 0.0;
                local_48 = 0.0;
                local_44 = 0.0;
                cVar2 = FUN_0046e529();
                piVar8 = local_8;
                if (cVar2 != '\0') {
                  if ((*(int *)(DAT_00c1de90 + 0x6e4) != 0) && (local_8[0x2b] == param_1[0x2b])) {
                    (**(code **)(*local_8 + 0x44))();
                    cVar2 = thunk_FUN_004ab3b0();
                    if (cVar2 != '\0') {
                      local_c = 9.14768e-41;
                    }
                  }
                  if ((char)piVar8[0x5c] == '\0') {
                    if ((char)piVar8[0x62] != '\0') {
                      fVar14 = (float10)FUN_00602944();
                      local_28 = (double)fVar14;
                      FUN_00602944();
                      local_8 = (int *)FUN_00921ea8();
                      thunk_FUN_0046df6b((local_28 - (double)(int)local_8) * 6.283);
                      local_8 = (int *)((uint)local_c >> 0x10 & 0xff);
                      iVar3 = FUN_00921ea8();
                      local_8 = (int *)((uint)local_c >> 8 & 0xff);
                      uVar9 = FUN_00921ea8();
                      uVar9 = iVar3 << 8 | uVar9;
                      goto LAB_0046ef48;
                    }
                    if ((char)piVar8[0x66] != '\0') {
                      fVar14 = (float10)FUN_00602944();
                      local_28 = (double)fVar14;
                      FUN_00602944();
                      local_8 = (int *)FUN_00921ea8();
                      thunk_FUN_0046df6b((local_28 - (double)(int)local_8) * 6.283);
                      local_8 = (int *)((uint)local_c >> 0x10 & 0xff);
                      iVar3 = FUN_00921ea8();
                      local_8 = (int *)((uint)local_c >> 8 & 0xff);
                      uVar9 = FUN_00921ea8();
                      uVar9 = iVar3 << 8 | uVar9;
                      goto LAB_0046ef48;
                    }
                  }
                  else {
                    fVar14 = (float10)FUN_00602944();
                    local_28 = (double)fVar14;
                    FUN_00602944();
                    local_8 = (int *)FUN_00921ea8();
                    thunk_FUN_0046df6b((local_28 - (double)(int)local_8) * 6.283);
                    local_8 = (int *)((uint)local_c >> 0x10 & 0xff);
                    iVar3 = FUN_00921ea8();
                    local_8 = (int *)((uint)local_c >> 8 & 0xff);
                    uVar9 = FUN_00921ea8();
                    uVar9 = iVar3 << 8 | uVar9;
LAB_0046ef48:
                    local_8 = (int *)((uint)local_c & 0xff);
                    uVar10 = FUN_00921ea8();
                    local_c = (float)(uVar9 << 8 | uVar10);
                  }
                  iVar3 = (**(code **)(**(int **)(param_1[0x26] + 0x4c) + 0xc))();
                  if (((iVar3 == 0x9493) && (iVar3 = (**(code **)(*piVar8 + 0x38))(), iVar3 != 0))
                     && (iVar3 = (**(code **)(*piVar8 + 0x38))(), *(int *)(iVar3 + 0x4c) != 0)) {
                    iVar3 = (**(code **)(*piVar8 + 0x38))();
                    iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
                    if (((iVar3 != 0x9493) || (*(int *)(*(int *)(DAT_00d0a410 + 0x30) + 0x88) != 3))
                       || (param_1[0x2b] != piVar8[0x2b])) goto LAB_0046f03c;
                    piVar12 = (int *)(**(code **)(*(int *)piVar8[0x26] + 0x24))();
                    if (piVar12 != (int *)0x0) {
                      fVar14 = (float10)(**(code **)(*piVar12 + 0x1c))();
                      local_8 = (int *)(float)fVar14;
                      (**(code **)(*piVar12 + 0x14))();
                      local_8c = (int *)FUN_00921ea8();
                    }
                    iVar3 = (**(code **)(*piVar8 + 0x18))();
                    piVar8 = local_8c;
                    if (*(uint *)(iVar3 + 0x18) < 0x10) {
                      iVar3 = iVar3 + 4;
                    }
                    else {
                      iVar3 = *(int *)(iVar3 + 4);
                    }
LAB_0046f021:
                    sprintf(local_230,"[%s] (%d%c)",iVar3,piVar8,0x25);
                  }
                  else {
LAB_0046f03c:
                    iVar3 = (**(code **)(**(int **)(param_1[0x26] + 0x4c) + 0xc))();
                    if (((iVar3 == 0x9493) && (iVar3 = (**(code **)(*piVar8 + 0x38))(), iVar3 != 0))
                       && (iVar3 = (**(code **)(*piVar8 + 0x38))(), *(int *)(iVar3 + 0x4c) != 0)) {
                      iVar3 = (**(code **)(*piVar8 + 0x38))();
                      iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))();
                      if (((iVar3 != 0x9493) &&
                          (*(int *)(*(int *)(DAT_00d0a410 + 0x30) + 0x88) == 4)) &&
                         (param_1[0x2b] == piVar8[0x2b])) {
                        piVar12 = (int *)(**(code **)(*piVar8 + 0x38))();
                        piVar12 = (int *)(**(code **)(*piVar12 + 0x24))();
                        if (piVar12 == (int *)0x0) {
                          (**(code **)(*piVar8 + 0x38))();
                          piVar12 = (int *)FUN_0057b6bd();
                          piVar12 = (int *)(**(code **)(*piVar12 + 0x24))(0xc4a4,0xc4a4);
                          if (piVar12 != (int *)0x0) {
                            fVar14 = (float10)(**(code **)(*piVar12 + 0x2c))();
                            local_8 = (int *)(float)fVar14;
                            fVar14 = (float10)(**(code **)(*piVar12 + 0x1c))();
                            local_10 = (int *)(float)(fVar14 - (float10)(float)local_8);
                            (**(code **)(*piVar12 + 0x14))();
                            goto LAB_0046f13a;
                          }
                        }
                        else {
                          fVar14 = (float10)(**(code **)(*piVar12 + 0x2c))();
                          local_8 = (int *)(float)fVar14;
                          fVar14 = (float10)(**(code **)(*piVar12 + 0x1c))();
                          local_10 = (int *)(float)(fVar14 - (float10)(float)local_8);
                          (**(code **)(*piVar12 + 0x14))();
LAB_0046f13a:
                          local_10 = (int *)FUN_00921ea8();
                        }
                        iVar3 = (**(code **)(*piVar8 + 0x18))();
                        piVar8 = local_10;
                        if (*(uint *)(iVar3 + 0x18) < 0x10) {
                          iVar3 = iVar3 + 4;
                        }
                        else {
                          iVar3 = *(int *)(iVar3 + 4);
                        }
                        goto LAB_0046f021;
                      }
                    }
                    iVar3 = (**(code **)(*piVar8 + 0x18))();
                    if (*(uint *)(iVar3 + 0x18) < 0x10) {
                      iVar3 = iVar3 + 4;
                    }
                    else {
                      iVar3 = *(int *)(iVar3 + 4);
                    }
                    sprintf(local_230,"[%s]",iVar3);
                  }
                  uVar6 = (**(code **)(*param_2 + 0x2c))();
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_c8,local_230);
                  local_8 = (int *)(**(code **)(*param_2 + 0x1c))(local_c8);
                  uVar7 = FUN_00921ea8();
                  local_28 = (double)CONCAT44(uVar7,(undefined4)local_28);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_c8);
                  (**(code **)(*param_2 + 0x28))(local_20 << 0x18 | (uint)local_c);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_e4,local_230);
                  iVar3 = *param_2;
                  local_8 = (int *)FUN_00921ea8(local_e4);
                  (**(code **)(iVar3 + 0x10))((float)(int)local_28._4_4_,(float)(int)local_8);
                  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  ::~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                            (local_e4);
                  (**(code **)(*param_2 + 0x28))(uVar6);
                }
              }
            }
          }
          local_30 = (undefined4 *)*local_30;
          in_ECX = local_40;
        } while (local_30 != *(undefined4 **)(local_90 + 4));
      }
    }
    else {
      local_30 = (undefined4 *)(**(code **)(*DAT_00c285d4 + 0x8c))();
      piVar8 = (int *)**(int **)((int)local_30 + 4);
      if (piVar8 != *(int **)((int)local_30 + 4)) {
        local_70 = 0.0;
        local_6c = 0.0;
        local_68 = 0.0;
        do {
          iVar3 = thunk_FUN_004202ba();
          piVar12 = (int *)(-(uint)(iVar3 != 0) & iVar3 - 0x11cU);
          local_10 = piVar12;
          iVar3 = (**(code **)(*piVar12 + 0x3c))();
          local_3c = 0.0;
          local_a0 = *(undefined4 *)(iVar3 + 0x30);
          local_38 = 0.0;
          uStack_9c = *(undefined4 *)(iVar3 + 0x34);
          local_34 = 0.0;
          local_98 = *(float *)(iVar3 + 0x38);
          pfVar4 = (float *)thunk_FUN_0046e4f4(local_f0,&local_a0);
          local_64 = *pfVar4;
          local_60 = pfVar4[1];
          local_5c = pfVar4[2];
          local_4c = local_58 + local_64;
          local_48 = local_54 + local_60;
          local_44 = local_50 + local_5c;
          local_1c = local_4c;
          local_18 = local_48;
          local_14 = local_44;
          (**(code **)(piVar12[0x47] + 0x94))();
          cVar2 = thunk_FUN_0046e1a8();
          if (cVar2 == '\0') {
            puVar5 = (undefined4 *)thunk_FUN_0041d2fd();
            puVar13 = local_170;
            for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar13 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar13 = puVar13 + 1;
            }
            puVar5 = (undefined4 *)(**(code **)(piVar12[0x47] + 0x94))();
            local_140 = *puVar5;
            uStack_13c = puVar5[1];
            uStack_138 = puVar5[2];
            puVar5 = (undefined4 *)(**(code **)(*piVar12 + 0x3c))();
            local_88 = 0;
            local_84 = 0;
            puVar13 = local_1b0;
            for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar13 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar13 = puVar13 + 1;
            }
            local_80 = 0;
            local_180 = local_88;
            uStack_17c = local_84;
            uStack_178 = 0;
            thunk_FUN_0042aa27();
            thunk_FUN_0042ab8a(local_170,local_1b0);
            local_1c = local_100 + local_4c;
            local_18 = local_fc + local_18;
            local_14 = local_f8 + local_14;
          }
          iVar3 = (**(code **)(piVar12[0x47] + 0x74))();
          local_8 = *(int **)(&DAT_00bfbca0 + (iVar3 % 3) * 4);
          iVar3 = (**(code **)(*piVar12 + 0x3c))();
          local_7c = *(float *)(iVar3 + 0x10);
          local_78 = *(float *)(iVar3 + 0x14);
          local_74 = *(float *)(iVar3 + 0x18);
          local_a4 = local_74 * 1.5;
          local_1c = local_7c * 1.5 + local_1c;
          local_18 = local_78 * 1.5 + local_18;
          local_14 = local_a4 + local_14;
          cVar2 = FUN_0046e529();
          if (cVar2 != '\0') {
            (**(code **)(*(int *)local_10[0x13] + 0x14))();
            sprintf(local_230,"[%s]");
            uVar6 = (**(code **)(*param_2 + 0x2c))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_e4,local_230);
            local_10 = (int *)(**(code **)(*param_2 + 0x1c))();
            uVar7 = FUN_00921ea8();
            local_28 = (double)CONCAT44(uVar7,(undefined4)local_28);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e4);
            (**(code **)(*param_2 + 0x28))();
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                      (local_c8,local_230);
            iVar3 = *param_2;
            local_10 = (int *)FUN_00921ea8(local_c8);
            (**(code **)(iVar3 + 0x10))((float)(int)local_28._4_4_,(float)(int)local_10);
            std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_c8);
            (**(code **)(*param_2 + 0x28))(uVar6);
          }
          thunk_FUN_0042936f();
          in_ECX = local_40;
        } while (piVar8 != (int *)*(int *)((int)local_30 + 4));
      }
    }
    in_ECX[0x18] = '\x01';
  }
  return;
}


