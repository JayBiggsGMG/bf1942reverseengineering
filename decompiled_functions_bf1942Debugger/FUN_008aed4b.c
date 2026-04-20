/*
 * Program: BF1942_r.exe
 * Function: FUN_008aed4b
 * Entry: 008aed4b
 * Naming: address-based
 */


void FUN_008aed4b(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  piVar2 = (int *)in_ECX[2];
  *in_ECX = &PTR_FUN_00ba9400;
  piVar1 = (int *)*piVar2;
  while (piVar1 != piVar2) {
    if ((int *)piVar1[10] != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*(int *)piVar1[10] + 0x18))();
      thunk_FUN_00494f3a(piVar1[10]);
      (**(code **)(*piVar2 + 4))();
    }
    FUN_00845837();
    piVar2 = (int *)in_ECX[2];
  }
  FUN_008469bc();
  FUN_008aef8c();
  return;
}


