/*
 * Program: BF1942_r.exe
 * Function: FUN_007721b3
 * Entry: 007721b3
 * Naming: address-based
 */


void FUN_007721b3(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int in_ECX;
  
  piVar3 = *(int **)(in_ECX + 4);
  piVar2 = (int *)*piVar3;
  while (piVar2 != piVar3) {
    iVar1 = (int)(piVar2 + 3);
    piVar3 = (int *)FUN_00771fcb(iVar1);
    if (*piVar3 != 0) {
      piVar3 = (int *)FUN_00771fcb(iVar1);
      if (*piVar3 != 0) {
        thunk_FUN_00494f3a(*piVar3);
      }
      puVar4 = (undefined4 *)FUN_00771fcb(iVar1);
      *puVar4 = 0;
    }
    FUN_00770fd8();
    piVar3 = *(int **)(in_ECX + 4);
  }
  return;
}


