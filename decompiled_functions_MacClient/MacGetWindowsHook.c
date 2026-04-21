/*
 * Program: Battlefield 1942
 * Function: MacGetWindowsHook
 * Entry: 0002a890
 * Naming: semantic
 */


/* MacGetWindowsHook(HHOOK__*) */

undefined4 MacGetWindowsHook(HHOOK__ *param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0097f344;
  if (param_1 != (HHOOK__ *)0x2) {
    if ((int)param_1 < 2) {
      uVar1 = DAT_0097f34c;
      if ((int)param_1 < 1) {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
      if ((int)param_1 < 4) {
        uVar1 = DAT_0097f340;
      }
    }
  }
  return uVar1;
}


