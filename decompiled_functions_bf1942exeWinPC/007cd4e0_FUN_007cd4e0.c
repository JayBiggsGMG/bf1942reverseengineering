// Function: FUN_007cd4e0
// Address: 007cd4e0


undefined4 __fastcall FUN_007cd4e0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x20) + 0x94))(2);
  piVar2 = (int *)FUN_007a2f00();
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x2c))();
    uVar3 = (**(code **)(iVar1 + 0x54))(uVar3);
    return uVar3;
  }
  return 0xffffffff;
}


