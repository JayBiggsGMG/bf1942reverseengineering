/*
 * Program: Battlefield 1942
 * Function: StateBlock_StopRecording
 * Entry: 000284d0
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* StateBlock_StopRecording() */

int StateBlock_StopRecording(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0097f194;
  iVar2 = 0;
  if (DAT_0097f194 != 0) {
    DAT_0097f194 = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}


