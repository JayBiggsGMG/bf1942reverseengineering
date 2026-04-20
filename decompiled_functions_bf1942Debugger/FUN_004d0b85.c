/*
 * Program: BF1942_r.exe
 * Function: FUN_004d0b85
 * Entry: 004d0b85
 * Naming: address-based
 */


undefined4 * FUN_004d0b85(undefined4 param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int in_ECX;
  int in_EDX;
  
  puVar1 = malloc(0x18);
  if (in_EDX == 0) {
    in_EDX = 8;
  }
  *puVar1 = 0;
  puVar1[2] = in_ECX;
  puVar1[1] = in_EDX;
  puVar1[3] = in_EDX;
  puVar1[4] = param_1;
  pvVar2 = malloc(in_ECX * in_EDX);
  puVar1[5] = pvVar2;
  return puVar1;
}


