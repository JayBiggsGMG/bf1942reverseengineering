// Function: FUN_0073f6c0
// Address: 0073f6c0


void __thiscall FUN_0073f6c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = param_2;
  if (*(char *)(param_2 + 0x17f + param_1) != '\0') {
    puVar1 = *(undefined4 **)(param_1 + param_2 * 0xc + 0x1a0);
    if (puVar1 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *puVar1;
    }
    FUN_0078ffe0(&param_2,uVar4,puVar1);
    iVar3 = (**(code **)(*DAT_00a89778 + 0x54))();
    if (iVar3 == 0) {
      FUN_0073f5d0(iVar2,0);
      FUN_0073d6f0(iVar2,0);
    }
    else {
      iVar5 = 0;
      iVar3 = (**(code **)(*DAT_00a89778 + 0x54))();
      if (0 < iVar3) {
        do {
          FUN_0073f5d0(iVar2,iVar5);
          FUN_0073d6f0(iVar2,iVar5);
          iVar5 = iVar5 + 1;
          iVar3 = (**(code **)(*DAT_00a89778 + 0x54))();
        } while (iVar5 < iVar3);
        return;
      }
    }
  }
  return;
}


