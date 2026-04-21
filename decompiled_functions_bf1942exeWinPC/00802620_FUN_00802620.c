// Function: FUN_00802620
// Address: 00802620


undefined4 __thiscall FUN_00802620(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((*(int *)(*(int *)(param_1 + 0x2c) + param_2 * 4) == 0) || (*(uint *)(param_1 + 4) <= param_2)
     ) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0xac);
  if (iVar4 == 0) {
    if (*(int **)(param_1 + 0xbc) == (int *)0x0) {
      *param_3 = *(undefined4 *)(param_1 + 0x94);
      param_3[1] = *(undefined4 *)(param_1 + 0x98);
      param_3[2] = *(undefined4 *)(param_1 + 0x9c);
      return 1;
    }
    iVar4 = (**(code **)(**(int **)(param_1 + 0xbc) + 0x3c))();
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + param_2 * 4);
  if (*(char *)(iVar2 + 0x28) != '\0') {
    *param_3 = *(undefined4 *)(iVar2 + 0x2c);
    param_3[1] = *(undefined4 *)(iVar2 + 0x30);
    param_3[2] = *(undefined4 *)(iVar2 + 0x34);
    FUN_0054f260(param_3);
    return 1;
  }
  uVar1 = *(undefined4 *)(iVar4 + 0x38);
  uVar3 = *(undefined4 *)(iVar4 + 0x30);
  param_3[1] = *(undefined4 *)(iVar4 + 0x34);
  *param_3 = uVar3;
  param_3[2] = uVar1;
  return 1;
}


