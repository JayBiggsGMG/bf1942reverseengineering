/*
 * Program: BF1942_r.exe
 * Function: FUN_00758e29
 * Entry: 00758e29
 * Naming: address-based
 */


void FUN_00758e29(int *param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float local_40;
  float local_3c;
  float local_38;
  int local_34;
  uint local_30;
  float *local_2c;
  float local_28;
  undefined4 local_24;
  int local_20;
  float local_1c;
  uint local_18;
  uint local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar8 = (float10)(**(code **)(*param_1 + 0x18))();
  local_c = (float)fVar8;
  fVar8 = (float10)(**(code **)(*param_1 + 0x3c))();
  local_1c = (float)(fVar8 * (float10)local_c);
  local_24 = (**(code **)(*param_1 + 0x6c))();
  iVar5 = (**(code **)(*param_1 + 0x5c))();
  fVar2 = *(float *)(iVar5 + 0x30);
  fVar3 = *(float *)(iVar5 + 0x38);
  fVar8 = (float10)FUN_00713006(local_1c * 0.5);
  local_8 = (float)fVar8;
  fVar8 = (float10)FUN_00713006(local_c * 0.5);
  fVar8 = (float10)thunk_FUN_004273e3((float)((float10)local_8 * (float10)local_8 + fVar8 * fVar8 +
                                             (float10)1.0));
  local_1c = (float)fVar8;
  fVar8 = (float10)(**(code **)(*param_1 + 0x34))();
  fVar1 = (float)(fVar8 * (float10)local_1c);
  fVar8 = (float10)FUN_00712f52();
  local_10 = (float)fVar8;
  fVar8 = (float10)FUN_00713042();
  fVar9 = (float10)*(float *)(in_ECX + 0xcc) * (float10)128.0;
  fVar9 = fVar9 * fVar9;
  thunk_FUN_004273e3((float)(fVar8 * fVar8 + fVar9 + fVar9));
  thunk_FUN_004a917b((fVar2 - fVar1) * *(float *)(in_ECX + 0xd0));
  iVar5 = FUN_00921ea8();
  uVar7 = iVar5 >> 4;
  local_30 = uVar7;
  thunk_FUN_004a917b((fVar2 + fVar1) * *(float *)(in_ECX + 0xd0));
  iVar5 = FUN_00921ea8();
  local_1c = (float)(iVar5 >> 4);
  thunk_FUN_004a917b((fVar3 - fVar1) * *(float *)(in_ECX + 0xd0));
  iVar6 = FUN_00921ea8();
  thunk_FUN_004a917b((fVar3 + fVar1) * *(float *)(in_ECX + 0xd0));
  iVar5 = FUN_00921ea8();
  iVar5 = iVar5 >> 4;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  local_28 = *(float *)(*(int *)(in_ECX + 0x14) + 0xf4);
  local_28 = local_28 * local_28;
  local_34 = iVar5;
  local_8 = (float)(iVar6 >> 4);
  if (iVar6 >> 4 <= iVar5) {
    do {
      param_1 = (int *)uVar7;
      if ((int)uVar7 <= (int)local_1c) {
        do {
          local_14 = *(uint *)(in_ECX + 0x9c) & (uint)local_8;
          local_18 = *(uint *)(in_ECX + 0x9c) & (uint)param_1;
          local_2c = (float *)FUN_00755bff(local_18,local_14);
          if ((param_3 != (int *)0x0) && ((local_10 == 0.0 || (local_10 - 10.0 < local_2c[4])))) {
            local_3c = local_2c[1];
            local_40 = (float)(int)(((int)param_1 - local_18) * 0x10) * *(float *)(in_ECX + 0xcc) +
                       *local_2c;
            local_20 = ((int)local_8 - local_14) * 0x10;
            local_38 = (float)local_20 * *(float *)(in_ECX + 0xcc) + local_2c[2];
            cVar4 = FUN_0068c7ca(&local_40,local_2c[3]);
            if (cVar4 != '\0') {
              iVar5 = FUN_00921ea8();
              if (iVar5 < 0) {
                iVar5 = 0;
              }
              if (3 < iVar5) {
                iVar5 = 3;
              }
              iVar6 = FUN_00755c4d(local_18,local_14);
              if (*(char *)(iVar6 + 0xc) == '\0') {
                *(undefined4 *)(iVar6 + 8) = 0;
                *(undefined1 *)(iVar6 + 0xc) = 1;
                *(int *)(iVar6 + 0x10) = *param_3;
                *param_3 = iVar6;
              }
              iVar5 = FUN_007703f2(local_2c,param_1,local_8,iVar5);
              *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(iVar6 + 8);
              *(int *)(iVar6 + 8) = iVar5;
            }
          }
          param_1 = (int *)((int)param_1 + 1);
          iVar5 = local_34;
          uVar7 = local_30;
        } while ((int)param_1 <= (int)local_1c);
      }
      local_8 = (float)((int)local_8 + 1);
    } while ((int)local_8 <= iVar5);
  }
  return;
}


