// Function: FUN_007cdc30
// Address: 007cdc30


void __fastcall FUN_007cdc30(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    FUN_007cdb20();
  }
  for (uVar3 = 0;
      (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 0x10) - iVar1 >> 2))); uVar3 = uVar3 + 1) {
    piVar2 = *(int **)(iVar1 + uVar3 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x20))();
    }
  }
  return;
}


