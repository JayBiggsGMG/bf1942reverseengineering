/*
 * Program: BF1942_r.exe
 * Function: FUN_0073ccd8
 * Entry: 0073ccd8
 * Naming: address-based
 */


undefined4 * FUN_0073ccd8(uint *param_1)

{
  int *in_ECX;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(*in_ECX + (*param_1 % (uint)in_ECX[1]) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar1[1] == *param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1 + 2;
}


