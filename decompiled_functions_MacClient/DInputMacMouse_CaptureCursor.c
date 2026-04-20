/*
 * Program: Battlefield 1942
 * Function: DInputMacMouse_CaptureCursor
 * Entry: 0000ed28
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DInputMacMouse_CaptureCursor() */

void DInputMacMouse_CaptureCursor(void)

{
  undefined4 local_10 [2];
  undefined4 local_8;
  undefined4 local_4;
  
  if (DAT_0097e42c != 0) {
    if ((*(char *)(DAT_0097e42c + 8) != '\0') && ((*(uint *)(DAT_0097e42c + 0x14) & 1) != 0)) {
      FUN_0000dd7c(local_10,&local_8);
      _CGDisplayMoveCursorToPoint(local_10[0],local_8,local_4);
      _CGAssociateMouseAndMouseCursorPosition(0);
    }
  }
  return;
}


