// Function: FUN_00715130
// Address: 00715130


int * __fastcall FUN_00715130(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    piVar1 = (int *)FUN_007257a0();
    if (((piVar1 == (int *)0x0) || (iVar2 = (**(code **)(*piVar1 + 8))(), iVar2 != 5)) ||
       (iVar2 = (**(code **)(*piVar1 + 0xc))(), iVar2 != 1)) {
      piVar1 = (int *)0x0;
    }
    *(int *)(param_1 + 0xa4) = piVar1[0x45];
    return (int *)(param_1 + 0xa4);
  }
  if (*(int *)(param_1 + 0x1c) == 1) {
    iVar2 = **(int **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    piVar1 = (int *)FUN_007257a0();
    if (((piVar1 == (int *)0x0) || (iVar3 = (**(code **)(*piVar1 + 8))(), iVar3 != 5)) ||
       (iVar3 = (**(code **)(*piVar1 + 0xc))(), iVar3 != 1)) {
      piVar1 = (int *)0x0;
    }
    piVar1[0x45] = iVar2;
    return (int *)0x0;
  }
  return (int *)0x0;
}


