/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::inputDevice_setInvertAxis
 * Entry: 0048b664
 * Naming: semantic
 */


/* dice::bf::menu::inputDevice_setInvertAxis(dice::ref2::io::InputDeviceFlags,
   dice::ref2::io::InputDeviceAxes, __bool8) */

bool dice::bf::menu::inputDevice_setInvertAxis
               (undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int *piVar1;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined1 uStack00000023;
  
  uStack00000018 = param_1;
  uStack0000001c = param_2;
  uStack00000023 = param_3;
  piVar1 = (int *)getInputDevice();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))(piVar1,uStack0000001c,uStack00000023);
  }
  return piVar1 != (int *)0x0;
}


