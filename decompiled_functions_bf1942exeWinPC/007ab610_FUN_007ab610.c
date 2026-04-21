// Function: FUN_007ab610
// Address: 007ab610


void __thiscall FUN_007ab610(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  
  param_2[1] = param_1;
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(iVar1 + 4);
  piVar3 = (int *)FUN_0045baf0(0xc);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar1;
    piVar3[1] = iVar2;
    piVar3[2] = (int)param_2;
  }
  FUN_0056e820(1);
  *(int **)(iVar1 + 4) = piVar3;
  *(int **)piVar3[1] = piVar3;
  uVar4 = (**(code **)(*param_2 + 8))();
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | (uint)uVar4;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | (uint)((ulonglong)uVar4 >> 0x20);
  iVar1 = *(int *)(param_1 + 0x34);
  iVar2 = *(int *)(iVar1 + 4);
  piVar3 = (int *)FUN_0045baf0(0xc);
  if (piVar3 != (int *)0x0) {
    *piVar3 = iVar1;
    piVar3[1] = iVar2;
    *(undefined1 *)(piVar3 + 2) = 0;
  }
  FUN_00726160(1);
  *(int **)(iVar1 + 4) = piVar3;
  *(int **)piVar3[1] = piVar3;
  return;
}


