/*
 * Program: BF1942_r.exe
 * Function: FUN_006b8273
 * Entry: 006b8273
 * Naming: address-based
 */


void FUN_006b8273(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x10);
  do {
    if (piVar1 == *(int **)(in_ECX + 0x14)) {
LAB_006b82a0:
      iVar2 = FUN_006b78e7();
      if (iVar2 == 0) {
        *(undefined1 *)(in_ECX + 0x38) = 0;
      }
      return;
    }
    if (*piVar1 == param_1) {
      FUN_006b7e36(&param_1,piVar1);
      goto LAB_006b82a0;
    }
    piVar1 = piVar1 + 1;
  } while( true );
}


