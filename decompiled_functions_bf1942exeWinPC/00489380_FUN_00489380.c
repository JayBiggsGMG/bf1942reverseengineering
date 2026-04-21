// Function: FUN_00489380
// Address: 00489380


undefined4 __thiscall FUN_00489380(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined **appuStack_10 [2];
  undefined4 uStack_8;
  undefined1 uStack_4;
  undefined2 uStack_3;
  
  iVar4 = param_2[0x26];
  iVar3 = (**(code **)(*param_2 + 0x38))();
  if ((iVar4 != iVar3) && (iVar4 = (**(code **)(*param_2 + 0x38))(), *(int *)(iVar4 + 0x68) != 0)) {
    uStack_8 = 0;
    appuStack_10[0] = &PTR_LAB_008d858c;
    uStack_4 = (**(code **)(*param_2 + 0x44))();
    iVar4 = (**(code **)(*param_2 + 0x38))();
    uStack_3 = *(undefined2 *)(*(int *)(iVar4 + 0x68) + 4);
    if (param_3 != -1) {
      iVar4 = FUN_004891e0(param_3);
      if (iVar4 == 0) {
        return 0;
      }
      FUN_004b3c90(appuStack_10);
      return 1;
    }
    piVar1 = *(int **)(param_1 + 0x150);
    piVar2 = (int *)*piVar1;
    while (piVar2 != piVar1) {
      if (*(char *)(piVar2[4] + 8) != '\0') {
        FUN_004b3c90(appuStack_10);
      }
      FUN_00742f70();
      piVar1 = *(int **)(param_1 + 0x150);
    }
  }
  return 1;
}


