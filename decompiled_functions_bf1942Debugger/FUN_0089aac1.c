/*
 * Program: BF1942_r.exe
 * Function: FUN_0089aac1
 * Entry: 0089aac1
 * Naming: address-based
 */


void FUN_0089aac1(double *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int in_ECX;
  float10 fVar7;
  undefined1 local_3c [12];
  double local_30;
  uint local_28;
  uint local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  float local_c;
  undefined4 *local_8;
  
  fVar7 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
  local_30 = (double)(fVar7 + (float10)*param_1);
  iVar2 = (**(code **)(*DAT_00c285dc + 0x2c))();
  local_24 = 0;
  if (*(undefined4 **)(iVar2 + 4) == (undefined4 *)0x0) {
    param_1 = (double *)0x0;
  }
  else {
    param_1 = (double *)**(undefined4 **)(iVar2 + 4);
  }
  local_28 = *(uint *)(iVar2 + 8);
  if (local_28 <= *(uint *)(in_ECX + 0x104)) {
    *(undefined4 *)(in_ECX + 0x104) = 0;
  }
  if (*(int *)(in_ECX + 0x104) != 0) {
    iVar3 = *(int *)(in_ECX + 0x104);
    do {
      iVar3 = iVar3 + -1;
      param_1 = *(double **)param_1;
    } while (iVar3 != 0);
  }
  local_20 = iVar2;
  if (local_28 != 0) {
    do {
      puVar1 = *(undefined4 **)(iVar2 + 4);
      if (param_1 == (double *)puVar1) {
        param_1 = (double *)0x0;
        if (puVar1 != (undefined4 *)0x0) {
          param_1 = (double *)*puVar1;
        }
        *(undefined4 *)(in_ECX + 0x104) = 0;
      }
      piVar4 = *(int **)((int)param_1 + 8);
      local_24 = local_24 + 1;
      *(int *)(in_ECX + 0x104) = *(int *)(in_ECX + 0x104) + 1;
      param_1 = *(double **)param_1;
      if ((((piVar4 != (int *)0x0) && (iVar3 = (**(code **)(*piVar4 + 0x38))(), iVar3 != 0)) &&
          (piVar4 = (int *)FUN_0057b6bd(), piVar4 != (int *)0x0)) &&
         ((piVar4 = (int *)(**(code **)(*piVar4 + 0x24))(&DAT_00986f71,&DAT_00986f71),
          local_1c = piVar4, piVar4 != (int *)0x0 &&
          (iVar3 = (**(code **)(*piVar4 + 0x24))(), iVar3 != 0)))) {
        iVar3 = (**(code **)(*piVar4 + 0x94))(4);
        local_10 = (**(code **)(*piVar4 + 0x94))(2);
        if ((local_10 != 0) || (iVar2 = local_20, iVar3 != 0)) {
          local_14 = (**(code **)(*piVar4 + 0x24))();
          local_8 = (undefined4 *)0x0;
          if ((iVar3 != 0) && (piVar5 = (int *)FUN_008b144b(), piVar5 != (int *)0x0)) {
            fVar7 = (float10)(**(code **)(*DAT_00d35240 + 4))();
            local_c = (float)fVar7;
            fVar7 = (float10)(**(code **)(*piVar5 + 0x68))();
            if ((float10)local_c - fVar7 < (float10)3.0) {
              local_8 = *(undefined4 **)(piVar5[3] + 0x24);
            }
          }
          fVar7 = (float10)0;
          if (local_10 != 0) {
            fVar7 = (float10)FUN_008ac5a6();
          }
          fVar7 = (float10)FUN_004ef93d((float)fVar7,local_8);
          local_c = (float)(fVar7 * fVar7);
          iVar2 = local_20;
          if (local_c != 0.0) {
            local_10 = (**(code **)(*piVar4 + 0x18))();
            local_8 = *(undefined4 **)(in_ECX + 0x44);
            if (local_8 != (undefined4 *)0x0) goto LAB_0089ad01;
            for (; local_8 != *(undefined4 **)(in_ECX + 0x44); local_8 = (undefined4 *)*local_8) {
              piVar5 = (int *)**(undefined4 **)(*(int *)(in_ECX + 0x34) + local_8[2] * 4);
              local_18 = (**(code **)(*piVar5 + 0xd4))();
              if (local_18 != local_14) {
                uVar6 = (**(code **)(*piVar5 + 0xcc))();
                iVar2 = FUN_007f13a4(uVar6);
                uVar6 = (**(code **)(**(int **)(iVar2 + 0x20) + 0x18))();
                thunk_FUN_0046e4f4(local_3c,uVar6);
                fVar7 = (float10)thunk_FUN_00428c37();
                iVar2 = local_18;
                if (fVar7 <= (float10)local_c) {
                  local_18 = *piVar5;
                  uVar6 = (**(code **)(*piVar4 + 0x54))(iVar2);
                  (**(code **)(local_18 + 0x150))(uVar6);
                  piVar4 = local_1c;
                }
              }
LAB_0089ad01:
            }
            fVar7 = (float10)(**(code **)(*DAT_00d35240 + 0xc))();
            iVar2 = local_20;
            if ((float10)local_30 < fVar7) {
              return;
            }
          }
        }
      }
    } while (local_24 < local_28);
  }
  return;
}


