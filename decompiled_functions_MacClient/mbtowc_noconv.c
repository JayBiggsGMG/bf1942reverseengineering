/*
 * Program: Battlefield 1942
 * Function: ___mbtowc_noconv
 * Entry: 007954bc
 * Naming: semantic
 */


undefined8 ___mbtowc_noconv(uint *param_1,byte *param_2,int param_3)

{
  if (param_2 == (byte *)0x0) {
    return 0;
  }
  if (param_3 == 0) {
    return 0xffffffffffffffff;
  }
  if (param_1 != (uint *)0x0) {
    *param_1 = (uint)*param_2;
  }
  if (*param_2 == 0) {
    return 0;
  }
  return 1;
}


