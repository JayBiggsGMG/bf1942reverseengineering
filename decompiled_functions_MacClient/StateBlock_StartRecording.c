/*
 * Program: Battlefield 1942
 * Function: StateBlock_StartRecording
 * Entry: 00028478
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* StateBlock_StartRecording() */

undefined8 StateBlock_StartRecording(void)

{
  DAT_0097f194 = operator_new(0xc);
  if (DAT_0097f194 != (undefined4 *)0x0) {
    *DAT_0097f194 = 0;
    DAT_0097f194[1] = 0;
    DAT_0097f194[2] = 0;
  }
  return 0;
}


