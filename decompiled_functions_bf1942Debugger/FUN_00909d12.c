/*
 * Program: BF1942_r.exe
 * Function: FUN_00909d12
 * Entry: 00909d12
 * Naming: address-based
 */


void FUN_00909d12(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  
  piVar3 = *(int **)(in_ECX + 8);
  do {
    if (piVar3 == (int *)0x0) {
      return;
    }
    cVar1 = (**(code **)(*piVar3 + 0x14))();
    if (cVar1 == '\0') {
      iVar2 = (**(code **)(*piVar3 + 0xc))();
      if (iVar2 == param_1) {
        return;
      }
    }
    else {
      iVar2 = (**(code **)(*piVar3 + 0x4c))(param_1);
      if (iVar2 != 0) {
        return;
      }
    }
    piVar3 = (int *)piVar3[1];
  } while( true );
}


