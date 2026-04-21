// Function: FUN_0071e5d0
// Address: 0071e5d0


undefined4 __thiscall FUN_0071e5d0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_18;
  undefined1 auStack_14 [12];
  int iStack_8;
  
  piVar1 = param_2;
  if (*(char *)(param_1 + 0x28) == '\0') {
    return 1;
  }
  cVar3 = (**(code **)(*param_2 + 0x58))();
  if ((cVar3 == '\0') && ((char)piVar1[0x6a] != '\0')) {
    param_2 = (int *)(**(code **)(*piVar1 + 0x44))();
    piVar4 = (int *)FUN_0071daa0(auStack_3c,&param_2);
    iVar5 = *piVar4;
    if (iVar5 == *(int *)(param_1 + 8)) {
      iVar5 = FUN_0045baf0(4);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_00742100(piVar1);
      }
      iStack_20 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      iStack_24 = iVar5;
      uStack_18 = (**(code **)(*piVar1 + 0x44))();
      FUN_0071d710(&uStack_30);
      uStack_30 = uStack_18;
      FUN_0071d710(auStack_14);
      puVar6 = (undefined4 *)FUN_0071e1d0(auStack_38,&uStack_30);
      iVar2 = iStack_20;
      param_2 = (int *)*puVar6;
      if (iStack_20 != 0) {
        FUN_00401fa0();
        FUN_0045bb60(iVar2);
      }
      if (iStack_8 != 0) {
        FUN_00401fa0();
        FUN_0045bb60(iStack_8);
      }
      if (iVar5 != 0) {
        FUN_00401fa0();
        FUN_0045bb60(iVar5);
      }
      FUN_0071d9a0(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x24));
      param_2 = (int *)(**(code **)(*piVar1 + 0x44))();
      puVar6 = &param_2;
    }
    else {
      FUN_0071d9a0(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x24));
      puVar6 = (undefined4 *)(iVar5 + 0xc);
    }
    FUN_005aa440(auStack_38,puVar6);
    return 1;
  }
  return 0;
}


