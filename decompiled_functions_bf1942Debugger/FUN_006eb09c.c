/*
 * Program: BF1942_r.exe
 * Function: FUN_006eb09c
 * Entry: 006eb09c
 * Naming: address-based
 */


void FUN_006eb09c(void)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  int in_EDX;
  
  FUN_006ba7a0();
  piVar1 = *(int **)(in_EDX + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    FUN_006bad60();
    (**(code **)(*in_ECX + 0x10))(piVar2 + 10,0x18);
    FUN_006e9b59();
    piVar1 = *(int **)(in_EDX + 4);
  }
  return;
}


