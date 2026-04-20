/*
 * Program: BF1942_r.exe
 * Function: FUN_006a41d6
 * Entry: 006a41d6
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006a41d6(int *param_1)

{
  int iVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int in_ECX;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  undefined1 local_58 [16];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  float local_18;
  int *local_14;
  int local_10;
  float local_c;
  int local_8;
  
  piVar3 = param_1;
  if (DAT_00bfe044 != '\0') {
    local_10 = in_ECX;
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00617943(&DAT_00bfe348,"particleSystemDraw");
    }
    iVar4 = (**(code **)(*DAT_00c549c4 + 0x150))();
    if (iVar4 != DAT_00c74710) {
      _DAT_00c746f0 = 0;
      DAT_00c74710 = (**(code **)(*DAT_00c549c4 + 0x150))();
    }
    fVar11 = (float10)(**(code **)(*param_1 + 0x18))();
    if (fVar11 != (float10)*(float *)(in_ECX + 0xa4)) {
      fVar11 = (float10)(**(code **)(*param_1 + 0x18))();
      *(float *)(in_ECX + 0xa4) = (float)fVar11;
      fVar11 = (float10)FUN_00574bfe((float)(fVar11 * (float10)0.5));
      fVar12 = (float10)thunk_FUN_0049a05d(*(float *)(in_ECX + 0xa4) * 0.5);
      param_1 = (int *)(float)((float10)(float)((float10)1.0 / fVar11) / fVar12);
      fVar11 = (float10)FUN_00568715(*(float *)(in_ECX + 0xa4) * 0.5);
      fVar11 = (float10)thunk_FUN_004273e3((float)(fVar11 * (float10)(float)param_1));
      *(float *)(in_ECX + 0xa8) = (float)((float10)3.1415927 * fVar11 * (float10)0.3);
    }
    local_1c = (**(code **)(*piVar3 + 0x60))();
    fVar11 = (float10)(**(code **)(*piVar3 + 0x34))();
    local_20 = (float)fVar11;
    iVar4 = (**(code **)(*piVar3 + 0x5c))();
    local_38 = *(float *)(iVar4 + 0x30);
    local_34 = *(float *)(iVar4 + 0x34);
    local_30 = *(float *)(iVar4 + 0x38);
    local_14 = (int *)0x0;
    if (*(undefined4 **)(in_ECX + 0x7c) != (undefined4 *)0x0) {
      local_14 = (int *)**(undefined4 **)(in_ECX + 0x7c);
    }
    if (local_14 != *(int **)(in_ECX + 0x7c)) {
      do {
        iVar10 = local_10;
        iVar4 = local_14[2];
        *(float *)(iVar4 + 0x44) = *(float *)(iVar4 + 0x28);
        *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar4 + 0x2c);
        *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(iVar4 + 0x30);
        local_2c = *(float *)(iVar4 + 0x28) - local_38;
        local_28 = *(float *)(iVar4 + 0x2c) - local_34;
        local_24 = *(float *)(iVar4 + 0x30) - local_30;
        fVar2 = local_2c * *(float *)(local_1c + 8) +
                local_24 * *(float *)(local_1c + 0x28) + local_28 * *(float *)(local_1c + 0x18);
        *(float *)(iVar4 + 0x40) = fVar2;
        if (fVar2 < 0.0 == (fVar2 == 0.0)) {
          local_18 = (float)(((float10)*(double *)(local_10 + 0x88) -
                             (float10)*(double *)(iVar4 + 0x10)) /
                            ((float10)*(double *)(iVar4 + 0x18) - (float10)*(double *)(iVar4 + 0x10)
                            ));
          FUN_006a37b8(local_18);
          FUN_006a3e86(&local_48,local_8,param_1);
          local_c = local_3c * *(float *)(iVar4 + 0x9c);
          if (local_c < 8.0 == (local_c == 8.0)) {
            pfVar5 = (float *)(iVar4 + 0x98);
            local_48 = local_48 + *pfVar5;
            local_44 = local_44 + *pfVar5;
            local_40 = local_40 + *pfVar5;
            local_3c = local_c;
            if (*(char *)(*(int *)(iVar10 + 8) + 0x13fc) != '\0') {
              FUN_006a37b8(*(undefined4 *)(iVar4 + 0x94));
              pfVar5 = (float *)FUN_006a3e86(local_58,local_8,param_1);
              local_48 = *pfVar5;
              local_44 = pfVar5[1];
              local_40 = pfVar5[2];
              local_3c = local_c;
              FUN_006a37b8(local_18);
              iVar10 = local_10;
            }
            if (255.0 < local_48) {
              local_48 = 255.0;
            }
            if (255.0 < local_44) {
              local_44 = 255.0;
            }
            if (255.0 < local_40) {
              local_40 = 255.0;
            }
            if (255.0 < local_c) {
              local_3c = 255.0;
            }
            uVar6 = FUN_00921ea8();
            iVar7 = FUN_00921ea8();
            uVar8 = FUN_00921ea8();
            uVar9 = FUN_00921ea8();
            *(uint *)(iVar4 + 0x60) =
                 ((uVar6 & 0xff | iVar7 << 8) << 8 | uVar8 & 0xff) << 8 | uVar9 & 0xff;
            fVar2 = (local_28 * local_28 + local_2c * local_2c + local_24 * local_24) * 4e-06;
            if (1.0 < fVar2) {
              fVar2 = 1.0;
            }
            (**(code **)(*DAT_00c549c4 + 400))(fVar2);
            iVar7 = *(int *)(iVar10 + 8);
            if (*(char *)(iVar7 + 0x619) == '\0') {
              if (*(char *)(iVar4 + 0x84) == '\0') {
                fVar11 = (float10)*(float *)(iVar4 + 0x80) * (float10)*(float *)(iVar10 + 0x90) *
                         ((float10)(float)param_1 * (float10)*(float *)(iVar7 + 0x844 + local_8 * 4)
                         + ((float10)1 - (float10)(float)param_1) *
                           (float10)*(float *)(iVar7 + 0x840 + local_8 * 4)) *
                         (float10)_DAT_00c7470c + (float10)*(float *)(iVar4 + 0x5c);
              }
              else {
                fVar11 = (float10)FUN_006a412b(iVar4 + 0x44,iVar4 + 0x50);
              }
              iVar7 = local_8;
              *(float *)(iVar4 + 0x5c) = (float)fVar11;
              if (*(char *)(*(int *)(iVar10 + 8) + 0x5d3) != '\0') {
                if (*(char *)(*(int *)(iVar10 + 8) + 0x618) == '\0') {
                  *(undefined4 *)(*(int *)(iVar4 + 0x78) + 8) = 0;
                }
                else {
                  *(int *)(*(int *)(iVar4 + 0x78) + 8) = iVar10 + 0xac;
                }
              }
              iVar1 = *(int *)(iVar10 + 8);
              if (*(char *)(iVar1 + 0x5a8) != '\0') {
                if (*(char *)(iVar1 + 0x5a9) != '\0') {
                  local_18 = *(float *)(iVar1 + 0x5ac);
                  fVar2 = (float)(int)local_18;
                  if ((int)local_18 < 0) {
                    fVar2 = fVar2 + 4.2949673e+09;
                  }
                  thunk_FUN_004273e3(fVar2);
                  uVar6 = FUN_00921ea8();
                  *(uint *)(iVar4 + 0x6c) = uVar6;
                  if (*(uint *)(*(int *)(iVar10 + 8) + 0x5ac) % uVar6 != 0) {
                    *(uint *)(iVar4 + 0x6c) = uVar6 + 1;
                  }
                  fVar2 = (float)*(int *)(iVar4 + 0x6c);
                  if (*(int *)(iVar4 + 0x6c) < 0) {
                    fVar2 = fVar2 + 4.2949673e+09;
                  }
                  *(float *)(iVar4 + 0x70) = 1.0 / fVar2;
                }
                iVar1 = *(int *)(iVar10 + 8);
                local_18 = *(float *)(iVar1 + 0x5ac);
                fVar2 = (float)(int)local_18;
                if ((int)local_18 < 0) {
                  fVar2 = fVar2 + 4.2949673e+09;
                }
                *(float *)(iVar4 + 0x74) =
                     (*(float *)(iVar4 + 0x88) * *(float *)(iVar10 + 0x90) *
                     ((float)param_1 * *(float *)(iVar1 + 0x9ec + iVar7 * 4) +
                     (1.0 - (float)param_1) * *(float *)(iVar1 + 0x9e8 + iVar7 * 4))) / fVar2 +
                     *(float *)(iVar4 + 0x74);
              }
            }
            (**(code **)(*DAT_00c549c4 + 0x90))(iVar4 + 0x34,local_20,0xbf800000);
            _DAT_00c746f0 = _DAT_00c746f0 + 1;
          }
        }
        local_14 = (int *)*local_14;
        in_ECX = local_10;
      } while (local_14 != (int *)*(int *)(iVar10 + 0x7c));
    }
    *(undefined4 *)(in_ECX + 0x90) = 0;
    (**(code **)(*DAT_00c549c4 + 400))(0xbf800000);
    if (*(char *)(DAT_00c54368 + 0x24c8) != '\0') {
      FUN_00618534(DAT_00bfe348);
    }
  }
  return;
}


