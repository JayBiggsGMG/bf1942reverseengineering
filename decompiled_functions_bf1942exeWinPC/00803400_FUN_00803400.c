// Function: FUN_00803400
// Address: 00803400


undefined4 __fastcall FUN_00803400(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  for (uVar3 = 0;
      (iVar1 = *(int *)(param_1 + 8), iVar1 != 0 &&
      (uVar3 < (uint)(*(int *)(param_1 + 0xc) - iVar1 >> 2))); uVar3 = uVar3 + 1) {
    cVar2 = (**(code **)(**(int **)(iVar1 + uVar3 * 4) + 0x1c))();
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}


