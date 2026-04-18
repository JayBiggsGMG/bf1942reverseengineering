// Function: FUN_00484820
// Address: 00484820


int __thiscall FUN_00484820(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_18 [5];
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0xc);
  puVar5 = local_18;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_2;
    param_2 = param_2 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar4 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 0xc) = iVar1 + 1;
  iVar2 = *(int *)(iVar4 + 4);
  local_4 = iVar1;
  piVar3 = (int *)FUN_0045baf0(0x20);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar4;
    piVar3[1] = iVar2;
    FUN_004a1300(local_18);
  }
  FUN_004845b0(1);
  *(int **)(iVar4 + 4) = piVar3;
  *(int **)piVar3[1] = piVar3;
  return *(int *)(*(int *)(param_1 + 4) + 4) + 8;
}


