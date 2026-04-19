// Function: FUN_007a8200
// Address: 007a8200


void __thiscall FUN_007a8200(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *(int *)(param_2 + 4) = param_1;
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(iVar1 + 4);
  piVar3 = (int *)FUN_0045baf0(0xc);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar1;
    piVar3[1] = iVar2;
    piVar3[2] = param_2;
  }
  FUN_0056e820(1);
  *(int **)(iVar1 + 4) = piVar3;
  *(int **)piVar3[1] = piVar3;
  if (*(undefined4 **)(param_1 + 0x1c) == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x24) = **(undefined4 **)(param_1 + 0x1c);
  return;
}


