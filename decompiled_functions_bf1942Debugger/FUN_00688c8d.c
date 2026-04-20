/*
 * Program: BF1942_r.exe
 * Function: FUN_00688c8d
 * Entry: 00688c8d
 * Naming: address-based
 */


void FUN_00688c8d(undefined4 *param_1,int *param_2)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 local_9c [12];
  float local_6c;
  float fStack_68;
  float fStack_64;
  undefined4 local_5c [8];
  float local_3c;
  float fStack_38;
  float fStack_34;
  float local_2c;
  float fStack_28;
  float fStack_24;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar2 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x3c))();
  puVar6 = local_5c;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
  }
  thunk_FUN_0042aa27();
  local_1c = local_2c;
  local_18 = fStack_28;
  local_14 = fStack_24;
  local_10 = local_3c;
  local_c = fStack_38;
  local_8 = fStack_34;
  iVar5 = (**(code **)(*param_2 + 0x24))(0x492fe0fe,0x492fe0fe);
  if (iVar5 == 0) {
    piVar2 = (int *)(**(code **)(*param_2 + 8))(0xc378);
    if (piVar2 != (int *)0x0) {
      iVar5 = (**(code **)(*piVar2 + 0x78))();
      if (iVar5 != 0) {
        iVar5 = (**(code **)(*piVar2 + 8))(0xc4e0);
        if (iVar5 == 0) {
          piVar2 = (int *)(**(code **)(*piVar2 + 0x78))();
          iVar5 = (**(code **)(*piVar2 + 8))(0xc4e0);
          if (iVar5 == 0) goto LAB_00688d55;
        }
        iVar4 = (**(code **)(*(int *)(iVar5 + 4) + 0x78))();
        if (iVar4 != 0) {
          piVar2 = (int *)(**(code **)(*(int *)(iVar5 + 4) + 0x78))();
          iVar5 = (**(code **)(*piVar2 + 0x24))(0x492fe0fe,0x492fe0fe);
          if (iVar5 != 0) {
            iVar5 = *piVar2;
            goto LAB_00688d5f;
          }
        }
      }
    }
  }
LAB_00688d55:
  iVar5 = *param_2;
LAB_00688d5f:
  fVar7 = (float10)(**(code **)(iVar5 + 0x44))();
  fVar1 = (float)(fVar7 * (float10)3.0);
  local_8 = local_8 * fVar1;
  local_1c = (float)((float10)local_2c + fVar7 * (float10)3.0 * (float10)local_3c);
  local_18 = local_18 + local_c * fVar1;
  local_14 = local_14 + local_8;
  thunk_FUN_0042af41();
  local_6c = local_1c;
  fStack_68 = local_18;
  fStack_64 = local_14;
  puVar3 = local_9c;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *param_1 = *puVar3;
    puVar3 = puVar3 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


