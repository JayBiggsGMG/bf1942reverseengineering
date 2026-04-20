/*
 * Program: BF1942_r.exe
 * Function: FUN_008aeafd
 * Entry: 008aeafd
 * Naming: address-based
 */


undefined4 FUN_008aeafd(void)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = *(int **)(in_ECX + 8);
  piVar1 = (int *)*piVar2;
  while (piVar1 != piVar2) {
    if ((int *)piVar1[10] != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*(int *)piVar1[10] + 0x18))();
      thunk_FUN_00494f3a(piVar1[10]);
      (**(code **)(*piVar2 + 4))();
    }
    FUN_00845837();
    piVar2 = *(int **)(in_ECX + 8);
  }
  return 1;
}


