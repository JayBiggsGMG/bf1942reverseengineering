// Function: FUN_00618e60
// Address: 00618e60


int __fastcall FUN_00618e60(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((*(int **)(param_1 + 0x50) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 8))(DAT_008dcbe0), iVar1 != 0)) {
    do {
      iVar2 = iVar1;
      if (*(int **)(iVar2 + 0x50) == (int *)0x0) break;
      iVar1 = (**(code **)(**(int **)(iVar2 + 0x50) + 8))(DAT_008dcbe0);
    } while (iVar1 != 0);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return param_1;
}


