// Function: FUN_00539f40
// Address: 00539f40


int __fastcall FUN_00539f40(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  if (*(int *)(*(int *)(param_1 + 0x4c) + 0x3a0) != -1) {
    iVar1 = FUN_005394e0();
    if (**(int **)(iVar1 + 4) != -1) {
      uVar3 = 0;
      while( true ) {
        iVar1 = FUN_005394e0();
        if ((*(int *)(iVar1 + 4) == 0) ||
           ((uint)(*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2) <= uVar3)) break;
        iVar1 = FUN_005394e0();
        iVar2 = iVar2 + *(int *)(*(int *)(iVar1 + 4) + uVar3 * 4);
        uVar3 = uVar3 + 1;
      }
      return iVar2;
    }
  }
  return -1;
}


