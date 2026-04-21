/*
 * Program: Battlefield 1942
 * Function: GetHWNDFromWindowRef
 * Entry: 0000a1c0
 * Naming: semantic
 */


/* GetHWNDFromWindowRef(OpaqueWindowPtr*) */

undefined8 GetHWNDFromWindowRef(OpaqueWindowPtr *param_1)

{
  short sVar2;
  undefined8 uVar1;
  
  if ((param_1 == (OpaqueWindowPtr *)0x0) || (sVar2 = _GetWindowKind(), sVar2 != 1000)) {
    uVar1 = 0;
  }
  else {
    uVar1 = _GetWRefCon(param_1);
  }
  return uVar1;
}


