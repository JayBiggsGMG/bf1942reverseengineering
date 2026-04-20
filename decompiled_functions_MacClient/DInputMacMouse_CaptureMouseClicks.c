/*
 * Program: Battlefield 1942
 * Function: DInputMacMouse_CaptureMouseClicks
 * Entry: 0000ee04
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DInputMacMouse_CaptureMouseClicks() */

void DInputMacMouse_CaptureMouseClicks(void)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((DAT_0097e42c != 0) && (*(int *)(DAT_0097e42c + 0x38) != 0)) {
    local_10 = 0x6d6f7573;
    local_8 = 0x6d6f7573;
    local_c = 1;
    local_4 = 2;
    _AddEventTypesToHandler(*(int *)(DAT_0097e42c + 0x38),2,&local_10);
  }
  return;
}


