// Function: FUN_0078e8a0
// Address: 0078e8a0


uint FUN_0078e8a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  iVar3 = (**(code **)(*DAT_0097d764 + 0x7c))();
  for (uVar4 = 0;
      (iVar1 = *(int *)(iVar3 + 4), iVar1 != 0 && (uVar4 < (uint)(*(int *)(iVar3 + 8) - iVar1 >> 2))
      ); uVar4 = uVar4 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar4 * 4) + 0x34))();
    uVar5 = param_2;
    FUN_0074f6a0(param_2);
    cVar2 = FUN_0079fea0(uVar5);
    if (cVar2 != '\0') {
      return uVar4;
    }
  }
  return 0xffffffff;
}


