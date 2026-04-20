/*
 * Program: BF1942_r.exe
 * Function: FUN_007fadee
 * Entry: 007fadee
 * Naming: address-based
 */


void FUN_007fadee(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00ba3264;
  DAT_00d34a74 = 0;
  piVar2 = *(int **)in_ECX[2];
  piVar1 = in_ECX + 4;
  *piVar1 = (int)piVar2;
  if (piVar2 != (int *)in_ECX[2]) {
    do {
      iVar3 = *(int *)(*piVar1 + 0x28);
      if (iVar3 != 0) {
        FUN_007fb033();
        thunk_FUN_00494f3a(iVar3);
      }
      FUN_007f9149();
    } while (*piVar1 != in_ECX[2]);
  }
  FUN_007fa781();
  FUN_007fad42();
  FUN_007fad17();
  return;
}


