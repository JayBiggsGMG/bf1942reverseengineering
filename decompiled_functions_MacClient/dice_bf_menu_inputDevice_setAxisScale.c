/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::inputDevice_setAxisScale
 * Entry: 0048b6c8
 * Naming: semantic
 */


/* dice::bf::menu::inputDevice_setAxisScale(dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceAxes, float) */

bool dice::bf::menu::inputDevice_setAxisScale(double param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  float fStack00000020;
  
  fStack00000020 = (float)param_1;
  uStack00000018 = param_2;
  uStack0000001c = param_3;
  piVar1 = (int *)getInputDevice();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((double)fStack00000020,piVar1,uStack0000001c);
  }
  return piVar1 != (int *)0x0;
}


