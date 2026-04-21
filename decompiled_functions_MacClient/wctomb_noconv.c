/*
 * Program: Battlefield 1942
 * Function: ___wctomb_noconv
 * Entry: 00795508
 * Naming: semantic
 */


undefined8 ___wctomb_noconv(undefined1 *param_1,undefined1 param_2)

{
  if (param_1 == (undefined1 *)0x0) {
    return 0;
  }
  *param_1 = param_2;
  return 1;
}


