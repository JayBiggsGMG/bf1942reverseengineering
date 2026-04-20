/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::winMessageHandler
 * Entry: 001cda28
 * Naming: semantic
 */


/* dice::ref2::tool::winMessageHandler(HWND__*, unsigned int, unsigned int, long) */

undefined8
dice::ref2::tool::winMessageHandler(HWND__ *param_1,uint param_2,uint param_3,long param_4)

{
  if (param_2 == 0x102) {
    abortLightMapRendering = 1;
  }
  return 0;
}


