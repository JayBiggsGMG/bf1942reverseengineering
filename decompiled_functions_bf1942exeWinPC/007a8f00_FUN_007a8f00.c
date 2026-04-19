// Function: FUN_007a8f00
// Address: 007a8f00


undefined4 * __thiscall FUN_007a8f00(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  param_1[1] = 0;
  *param_1 = &PTR_LAB_0093a660;
  iVar1 = FUN_0045baf0(0xc);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
  }
  if ((int *)(iVar1 + 4) != (int *)0x0) {
    *(int *)(iVar1 + 4) = iVar1;
  }
  param_1[3] = iVar1;
  param_1[4] = 0;
  *param_1 = &PTR_LAB_0093a6a0;
  *(undefined4 **)(param_2 + 4) = param_1;
  if ((int *)param_1[3] != (int *)0x0) {
    iVar3 = *(int *)param_1[3];
  }
  iVar1 = *(int *)(iVar3 + 4);
  piVar2 = (int *)FUN_0045baf0(0xc);
  if (piVar2 != (int *)0x0) {
    *piVar2 = iVar3;
    piVar2[1] = iVar1;
    piVar2[2] = param_2;
  }
  FUN_0056e820(1);
  *(int **)(iVar3 + 4) = piVar2;
  *(int **)piVar2[1] = piVar2;
  return param_1;
}


