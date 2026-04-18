// Function: FUN_0045a410
// Address: 0045a410


void __thiscall FUN_0045a410(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = **(int **)(param_1 + 4);
  }
  iVar1 = FUN_0045a320(iVar2,*(undefined4 *)(iVar2 + 4),param_2);
  FUN_0045a380(1);
  *(int *)(iVar2 + 4) = iVar1;
  **(int **)(iVar1 + 4) = iVar1;
  return;
}


