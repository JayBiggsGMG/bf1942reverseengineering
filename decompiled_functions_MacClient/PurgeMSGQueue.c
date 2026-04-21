/*
 * Program: Battlefield 1942
 * Function: PurgeMSGQueue
 * Entry: 0002a074
 * Naming: semantic
 */


/* PurgeMSGQueue(HWND_Mac*) */

void PurgeMSGQueue(HWND_Mac *param_1)

{
  int *piVar1;
  
  for (piVar1 = DAT_0097f238; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xb]) {
    if ((param_1 == (HWND_Mac *)0x0) || ((HWND_Mac *)*piVar1 == param_1)) {
      *piVar1 = 0;
    }
  }
  return;
}


