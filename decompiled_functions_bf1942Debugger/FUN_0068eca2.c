/*
 * Program: BF1942_r.exe
 * Function: FUN_0068eca2
 * Entry: 0068eca2
 * Naming: address-based
 */


void FUN_0068eca2(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 local_cc [200];
  
  if (((param_1 != 0) && ((*(uint *)(param_1 + 4) & 0x400) != 0)) &&
     ((*(uint *)(param_1 + 4) & 8) == 0)) {
    if ((*(int **)(param_1 + 0x4c) != (int *)0x0) &&
       (iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(), iVar2 == 0x9490)) {
      return;
    }
    iVar2 = thunk_FUN_00420276();
    if (((iVar2 != 0) && (iVar2 = FUN_0057b6bd(), iVar2 != 0)) && ((*(byte *)(iVar2 + 4) & 8) != 0))
    {
      return;
    }
    FUN_0068d709();
    cVar1 = FUN_0068e209(param_1,local_cc);
    if (cVar1 != '\0') {
      FUN_0068e9da(local_cc);
    }
  }
  return;
}


