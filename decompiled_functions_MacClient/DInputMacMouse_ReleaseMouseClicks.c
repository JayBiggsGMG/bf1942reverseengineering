/*
 * Program: Battlefield 1942
 * Function: DInputMacMouse_ReleaseMouseClicks
 * Entry: 0000ed98
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DInputMacMouse_ReleaseMouseClicks() */

void DInputMacMouse_ReleaseMouseClicks(void)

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
    _RemoveEventTypesFromHandler(*(int *)(DAT_0097e42c + 0x38),2,&local_10);
  }
  return;
}


