/*
 * Program: BF1942_r.exe
 * Function: FUN_006f0c33
 * Entry: 006f0c33
 * Naming: address-based
 */


void FUN_006f0c33(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x1c);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    (**(code **)(*(int *)piVar2[3] + 0x28))();
    FUN_006f02ef();
    piVar1 = *(int **)(in_ECX + 0x1c);
  }
  return;
}


