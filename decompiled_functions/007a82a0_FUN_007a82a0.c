// Function: FUN_007a82a0
// Address: 007a82a0


undefined4 * __thiscall FUN_007a82a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *param_1 = &PTR_LAB_00937818;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  *param_1 = &PTR_LAB_0093a458;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[7] = iVar1;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  *param_1 = &PTR_FUN_0093a474;
  param_1[4] = param_3;
  FUN_007a8dc0(param_2);
  if ((undefined4 *)param_1[7] == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)param_1[7];
  }
  param_1[9] = uVar2;
  if ((undefined4 *)param_1[7] == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = *(int **)param_1[7];
  }
  if (piVar3 != (int *)param_1[7]) {
    do {
      *(undefined4 **)(piVar3[2] + 4) = param_1;
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)param_1[7]);
  }
  return param_1;
}


