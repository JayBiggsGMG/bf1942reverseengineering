/*
 * Program: BF1942_r.exe
 * Function: FUN_0076bf2b
 * Entry: 0076bf2b
 * Naming: address-based
 */


void FUN_0076bf2b(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x54);
  do {
    if (piVar1 == *(int **)(in_ECX + 0x58)) {
LAB_0076bf5a:
      iVar2 = FUN_00746128();
      if ((iVar2 == 0) && (iVar2 = FUN_00747bf3(), iVar2 == 0)) {
        FUN_00741d97(in_ECX);
      }
      return;
    }
    if (*piVar1 == param_1) {
      FUN_00748876(&param_1,piVar1);
      goto LAB_0076bf5a;
    }
    piVar1 = piVar1 + 1;
  } while( true );
}


