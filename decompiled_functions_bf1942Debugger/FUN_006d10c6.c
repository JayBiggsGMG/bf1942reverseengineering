/*
 * Program: BF1942_r.exe
 * Function: FUN_006d10c6
 * Entry: 006d10c6
 * Naming: address-based
 */


void FUN_006d10c6(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  
  piVar1 = *(int **)(in_ECX + 0xc);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    uVar5 = 0;
    iVar3 = FUN_006cd57f();
    if (iVar3 != 0) {
      do {
        thunk_FUN_00494f3a(*(undefined4 *)(piVar2[0xb] + uVar5 * 4));
        uVar5 = uVar5 + 1;
        uVar4 = FUN_006cd57f();
      } while (uVar5 < uVar4);
    }
    FUN_006cfcf6();
    FUN_006cde1d();
    piVar1 = *(int **)(in_ECX + 0xc);
  }
  FUN_006d101a();
  return;
}


