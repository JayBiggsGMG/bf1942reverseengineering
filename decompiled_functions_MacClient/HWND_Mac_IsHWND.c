/*
 * Program: Battlefield 1942
 * Function: HWND_Mac::IsHWND
 * Entry: 00014d94
 * Naming: semantic
 */


/* HWND_Mac::IsHWND(HWND_Mac*) */

undefined8 HWND_Mac::IsHWND(HWND_Mac *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (DAT_0097f0c8 != (int *)0x0) {
    piVar2 = (int *)*DAT_0097f0c8;
    piVar1 = piVar2 + DAT_0097f0c8[1];
    for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
      if ((HWND_Mac *)*piVar2 == param_1) {
        return 1;
      }
    }
  }
  return 0;
}


