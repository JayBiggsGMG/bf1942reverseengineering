/*
 * Program: BF1942_r.exe
 * Function: FUN_00716aa8
 * Entry: 00716aa8
 * Naming: address-based
 */


float10 FUN_00716aa8(void)

{
  int in_ECX;
  undefined4 *puVar1;
  float10 fVar2;
  
  if (*(char *)(in_ECX + 0x32c) == '\0') {
    return (float10)0.0;
  }
  FUN_006ba2e5(in_ECX + 700);
  FUN_0075abee();
  FUN_0075cddb();
  FUN_0075e2c6();
  for (puVar1 = *(undefined4 **)(in_ECX + 0x354); puVar1 != *(undefined4 **)(in_ECX + 0x358);
      puVar1 = puVar1 + 1) {
    FUN_00716a4a(*puVar1);
  }
  fVar2 = (float10)FUN_00715555(*(undefined4 *)(in_ECX + 0x31c),(DAT_00d07674 - DAT_00d07678) / 2);
  *(float *)(in_ECX + 0x31c) = (float)fVar2;
  *(float *)(in_ECX + 0x318) = (float)fVar2;
  return fVar2;
}


