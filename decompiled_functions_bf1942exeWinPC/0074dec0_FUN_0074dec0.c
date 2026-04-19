// Function: FUN_0074dec0
// Address: 0074dec0


uint __thiscall FUN_0074dec0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  if (*(int **)(iVar2 + 0x60) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(iVar2 + 0x60) + 0xcc))();
    if (cVar1 == '\0') {
      iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
      uVar3 = (**(code **)(**(int **)(iVar2 + 100) + 0x68))(param_2);
      return uVar3;
    }
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x94))(2);
  if (iVar2 == 0) {
    return 1;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x18))();
  FUN_0074f6a0();
  cVar1 = (**(code **)(*DAT_00a89cd8 + 0x84))
                    (*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4),&stack0xffffffe8);
  return (uint)(cVar1 == '\0');
}


