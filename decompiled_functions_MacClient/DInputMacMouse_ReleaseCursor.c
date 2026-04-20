/*
 * Program: Battlefield 1942
 * Function: DInputMacMouse_ReleaseCursor
 * Entry: 0000ecd4
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DInputMacMouse_ReleaseCursor() */

void DInputMacMouse_ReleaseCursor(void)

{
  if (DAT_0097e42c != 0) {
    if ((*(char *)(DAT_0097e42c + 8) != '\0') && ((*(uint *)(DAT_0097e42c + 0x14) & 1) != 0)) {
      _CGAssociateMouseAndMouseCursorPosition(1);
    }
  }
  return;
}


