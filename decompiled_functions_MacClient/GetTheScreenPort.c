/*
 * Program: Battlefield 1942
 * Function: GetTheScreenPort
 * Entry: 00007154
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* GetTheScreenPort() */

int GetTheScreenPort(void)

{
  uint *puVar2;
  ulonglong uVar1;
  undefined4 local_20;
  undefined4 local_1c [7];
  
  if (DAT_0097e0a0 == 0) {
    puVar2 = (uint *)_GetMainDevice();
    _GetGWorld(&local_20,local_1c);
    _SetGDevice(puVar2);
    uVar1 = _CreateNewPort();
    DAT_0097e0a0 = (int)uVar1;
    if ((uVar1 & 0xffffffff) != 0) {
      _SetPortBounds(uVar1,(ulonglong)*puVar2 + 0x22);
    }
    _SetGWorld(local_20,local_1c[0]);
  }
  return DAT_0097e0a0;
}


