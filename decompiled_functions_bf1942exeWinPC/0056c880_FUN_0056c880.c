// Function: FUN_0056c880
// Address: 0056c880


void __thiscall FUN_0056c880(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 == *(int *)(param_1 + 8)) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    return;
  }
  piVar1 = *(int **)(param_2 + 8);
  iVar3 = *piVar1;
  piVar2 = (int *)piVar1[2];
  if (iVar3 == param_2) {
    iVar3 = piVar1[1];
  }
  if (piVar2 == (int *)0x0) {
    *(int *)(param_1 + 8) = iVar3;
    *(undefined4 *)(iVar3 + 8) = 0;
  }
  else {
    if ((int *)*piVar2 == piVar1) {
      *piVar2 = iVar3;
    }
    else {
      piVar2[1] = iVar3;
    }
    *(int **)(iVar3 + 8) = piVar2;
    FUN_0056c450(piVar2);
  }
  (**(code **)(**(int **)(param_1 + 0x230) + 0x18))(piVar1);
  *(undefined4 *)(param_2 + 8) = 0;
  return;
}


