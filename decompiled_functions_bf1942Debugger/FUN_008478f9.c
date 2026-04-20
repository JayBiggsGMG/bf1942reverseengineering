/*
 * Program: BF1942_r.exe
 * Function: FUN_008478f9
 * Entry: 008478f9
 * Naming: address-based
 */


void FUN_008478f9(int *param_1)

{
  int *piVar1;
  char cVar2;
  int *in_ECX;
  
  do {
    if (param_1 == (int *)0x0) {
      return;
    }
    piVar1 = (int *)param_1[0x16];
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x68))();
      if (cVar2 != '\0') {
        return;
      }
      (**(code **)(*piVar1 + 0x8c))();
      (**(code **)(*in_ECX + 0x70))(piVar1);
    }
    FUN_008478f9(param_1[0x15]);
    param_1 = (int *)(**(code **)(*param_1 + 0x78))();
  } while( true );
}


