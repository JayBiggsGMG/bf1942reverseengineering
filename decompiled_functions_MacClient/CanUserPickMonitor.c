/*
 * Program: Battlefield 1942
 * Function: CanUserPickMonitor
 * Entry: 0000caa0
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CanUserPickMonitor() */

bool CanUserPickMonitor(void)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  
  uVar1 = _GetDeviceList();
  iVar3 = 0;
  while (((uVar1 & 0xffffffff) != 0 && (iVar3 < 0x10))) {
    cVar2 = _TestDeviceAttribute(uVar1,0xd);
    if ((cVar2 != '\0') && (cVar2 = _TestDeviceAttribute(uVar1,0xf), cVar2 != '\0')) {
      iVar3 = iVar3 + 1;
    }
    uVar1 = _GetNextDevice(uVar1);
  }
  return 1 < iVar3;
}


