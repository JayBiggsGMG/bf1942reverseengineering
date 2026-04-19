// Function: FUN_007a8f90
// Address: 007a8f90


undefined4 * __thiscall FUN_007a8f90(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *local_4;
  
  param_1[1] = 0;
  *param_1 = &PTR_LAB_0093a660;
  local_4 = param_1;
  iVar2 = FUN_0045baf0(0xc);
  if (iVar2 != 0) {
    *(int *)iVar2 = iVar2;
  }
  if ((int *)(iVar2 + 4) != (int *)0x0) {
    *(int *)(iVar2 + 4) = iVar2;
  }
  param_1[3] = iVar2;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_0093a6a0;
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *puVar1;
  }
  FUN_0078ffe0(&local_4,uVar4,puVar1);
  if (*(int **)(param_2 + 4) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = **(int **)(param_2 + 4);
  }
  *(undefined4 **)(*(int *)(iVar2 + 8) + 4) = param_1;
  if (*(int **)(param_2 + 4) == (int *)0x0) {
    param_2 = 0;
  }
  else {
    param_2 = **(int **)(param_2 + 4);
  }
  iVar2 = param_1[3];
  local_4 = *(undefined4 **)(iVar2 + 4);
  piVar3 = (int *)FUN_0045baf0(0xc);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar2;
    piVar3[1] = (int)local_4;
    piVar3[2] = *(int *)(param_2 + 8);
  }
  FUN_0056e820(1);
  *(int **)(iVar2 + 4) = piVar3;
  *(int **)piVar3[1] = piVar3;
  return param_1;
}


