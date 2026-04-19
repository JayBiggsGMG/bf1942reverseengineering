// Function: FUN_007ebb80
// Address: 007ebb80


undefined1 __thiscall FUN_007ebb80(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined ***pppuVar4;
  undefined4 *puVar5;
  int **ppiVar6;
  undefined ***pppuVar7;
  int *apiStack_88 [3];
  undefined **appuStack_68 [7];
  undefined **appuStack_4c [19];
  
  if (param_3 != 0) {
    apiStack_88[2] = (int *)param_3;
    apiStack_88[1] = (int *)0x7ebb9d;
    iVar3 = (**(code **)(*param_1 + 0x5c))();
    param_1[0x12] = iVar3;
    apiStack_88[2] = (int *)param_3;
    if (iVar3 == 0) {
      apiStack_88[1] = (int *)0x7ebbad;
      iVar3 = (**(code **)(*param_1 + 0x60))();
      param_1[0x13] = iVar3;
      if (iVar3 == 0) {
        apiStack_88[1] = (int *)0x944004;
      }
      else {
        apiStack_88[1] = (int *)0x944044;
      }
    }
    else {
      apiStack_88[1] = (int *)0x943fd8;
    }
    apiStack_88[2] = (int *)param_3;
    apiStack_88[0] = param_1;
    FUN_007eb780();
  }
  apiStack_88[2] = (int *)param_2;
  apiStack_88[1] = (int *)0x7ebbf0;
  FUN_007ed3a0();
  piVar1 = param_1 + 6;
  if (param_1[6] == 0) {
    apiStack_88[2] = (int *)0x7ebc12;
    iVar3 = FUN_0045d780();
    *piVar1 = iVar3;
    if (iVar3 != 0) {
      apiStack_88[2] = (int *)0x0;
      appuStack_68[0] = (undefined **)0x11;
      appuStack_68[1] = (undefined **)0x0;
      appuStack_68[2] = (undefined **)0x0;
      appuStack_68[3] = (undefined **)0x0;
      appuStack_68[4] = (undefined **)0x0;
      apiStack_88[1] = (int *)0x7ebc4a;
      FUN_007f62a0();
      appuStack_68[5] = &PTR_FUN_00941b6c;
      pppuVar4 = appuStack_68;
      pppuVar7 = appuStack_4c;
      for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pppuVar7 = *pppuVar4;
        pppuVar4 = pppuVar4 + 1;
        pppuVar7 = pppuVar7 + 1;
      }
      apiStack_88[2] = param_1 + 9;
      apiStack_88[1] = param_1 + 1;
      apiStack_88[0] = piVar1;
      FUN_007f62c0(param_1);
      appuStack_68[0] = (undefined **)0x0;
      FUN_007f62a0(0);
      appuStack_4c[1] = &PTR_FUN_00941b6c;
      puVar5 = (undefined4 *)&stack0xffffff88;
      pppuVar4 = appuStack_4c + 3;
      for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pppuVar4 = (undefined **)*puVar5;
        puVar5 = puVar5 + 1;
        pppuVar4 = pppuVar4 + 1;
      }
      FUN_007f62c0(param_1,piVar1,param_1 + 1,param_1 + 9);
      apiStack_88[0] = (int *)0xe;
      apiStack_88[1] = (int *)0x0;
      apiStack_88[2] = (int *)0x0;
      FUN_007f62a0(0);
      appuStack_4c[4] = &PTR_FUN_00941b6c;
      ppiVar6 = apiStack_88;
      pppuVar4 = appuStack_4c + 6;
      for (iVar3 = 5; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pppuVar4 = (undefined **)*ppiVar6;
        ppiVar6 = ppiVar6 + 1;
        pppuVar4 = pppuVar4 + 1;
      }
      FUN_007f62c0(param_1,piVar1,param_1 + 1,param_1 + 9);
    }
  }
  apiStack_88[2] = (int *)0x0;
  apiStack_88[1] = (int *)0x7ebd38;
  cVar2 = (**(code **)(*param_1 + 0x4c))();
  if (cVar2 == '\0') {
    param_2._0_1_ = 0;
  }
  else {
  }
  if ((undefined4 *)param_1[0x12] != (undefined4 *)0x0) {
    apiStack_88[1] = (int *)0x1;
    apiStack_88[0] = (int *)0x7ebd54;
    (*(code *)**(undefined4 **)param_1[0x12])();
  }
  if ((undefined4 *)param_1[0x13] != (undefined4 *)0x0) {
    apiStack_88[1] = (int *)0x1;
    apiStack_88[0] = (int *)0x7ebd64;
    (*(code *)**(undefined4 **)param_1[0x13])();
  }
  return (undefined1)param_2;
}


