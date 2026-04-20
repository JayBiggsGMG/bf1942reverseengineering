/*
 * Program: BF1942_r.exe
 * Function: FUN_00694765
 * Entry: 00694765
 * Naming: address-based
 */


undefined1 FUN_00694765(void)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  int iVar4;
  int in_ECX;
  
  uVar3 = FUN_008ff543();
  iVar4 = *(int *)(in_ECX + 0x5c);
  if (iVar4 != 0) {
    FUN_007295e5();
    thunk_FUN_00494f3a(iVar4);
  }
  piVar1 = *(int **)(in_ECX + 0x54);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar4 = FUN_006929be();
    if (iVar4 == 1) {
      FUN_006946cf(piVar2 + 3);
      FUN_006929be();
    }
    FUN_0069308a();
    piVar1 = *(int **)(in_ECX + 0x54);
  }
  return uVar3;
}


