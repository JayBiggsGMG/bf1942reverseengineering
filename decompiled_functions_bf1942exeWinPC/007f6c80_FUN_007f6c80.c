// Function: FUN_007f6c80
// Address: 007f6c80


undefined4 __thiscall FUN_007f6c80(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == param_1) {
    FUN_007ecc40();
    return 1;
  }
  if (*(int *)(param_1 + 8) != 0) {
    iVar2 = FUN_007ecbb0();
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_007ecc00();
      FUN_007ecc40();
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x54))(param_2,param_3,param_4);
    if (cVar1 != '\0') {
      return 1;
    }
    *(undefined1 *)(param_3 + iVar2) = 0;
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x54))(param_2,param_3,param_4);
    return uVar3;
  }
  return 0;
}


