// Function: FUN_007930a0
// Address: 007930a0


void __thiscall FUN_007930a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + param_2 * 4);
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
    FUN_00792e20(param_1);
    iVar2 = *(int *)(param_1 + 0x6c);
    iVar3 = *(int *)(iVar2 + 4);
    piVar4 = (int *)FUN_0045baf0(0x10);
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar2;
      piVar4[1] = iVar3;
      piVar4[2] = param_2;
      piVar4[3] = iVar1;
    }
    FUN_0078bce0(1);
    *(int **)(iVar2 + 4) = piVar4;
    *(int **)piVar4[1] = piVar4;
    iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + param_2 * 4);
    *(undefined4 *)(iVar1 + 4) = 0xffffffff;
    *(undefined4 *)(iVar1 + 8) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  return;
}


