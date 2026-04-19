// Function: FUN_007a80d0
// Address: 007a80d0


undefined4 * __thiscall FUN_007a80d0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = &PTR_LAB_00937818;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  DAT_00a8c650 = DAT_00a8c650 + 1;
  *param_1 = &PTR_LAB_0093a458;
  iVar2 = FUN_0045baf0(0xc);
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  param_1[7] = iVar2;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  *param_1 = &PTR_FUN_0093a474;
  param_1[4] = param_2;
  puVar1 = (undefined4 *)param_1[7];
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *puVar1;
  }
  FUN_0078ffe0(&param_2,uVar3,puVar1);
  if ((undefined4 *)param_1[7] == (undefined4 *)0x0) {
    param_1[9] = 0;
    return param_1;
  }
  param_1[9] = *(undefined4 *)param_1[7];
  return param_1;
}


