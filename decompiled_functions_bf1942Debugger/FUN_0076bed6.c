/*
 * Program: BF1942_r.exe
 * Function: FUN_0076bed6
 * Entry: 0076bed6
 * Naming: address-based
 */


void FUN_0076bed6(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x44);
  do {
    if (piVar1 == *(int **)(in_ECX + 0x48)) {
LAB_0076bf05:
      iVar2 = FUN_00746128();
      if ((iVar2 == 0) && (iVar2 = FUN_00747bf3(), iVar2 == 0)) {
        FUN_00741d97(in_ECX);
      }
      return;
    }
    if (*piVar1 == param_1) {
      FUN_00747034(&param_1,piVar1);
      goto LAB_0076bf05;
    }
    piVar1 = piVar1 + 1;
  } while( true );
}


