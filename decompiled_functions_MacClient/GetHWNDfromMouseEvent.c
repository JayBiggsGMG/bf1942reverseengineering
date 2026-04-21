/*
 * Program: Battlefield 1942
 * Function: GetHWNDfromMouseEvent
 * Entry: 0000a20c
 * Naming: semantic
 */


/* GetHWNDfromMouseEvent(EventRecord*) */

undefined8 GetHWNDfromMouseEvent(EventRecord *param_1)

{
  undefined8 uVar1;
  OpaqueWindowPtr *local_10 [4];
  
  _FindWindow(*(undefined4 *)(param_1 + 10),local_10);
  if (local_10[0] == (OpaqueWindowPtr *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = GetHWNDFromWindowRef(local_10[0]);
  }
  return uVar1;
}


