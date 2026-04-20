/*
 * Program: Battlefield 1942
 * Function: FUN_00794be4
 * Entry: 00794be4
 * Naming: address-based
 */


short * FUN_00794be4(short param_1)

{
  short *psVar1;
  
  psVar1 = DAT_00aaa3ac;
  while( true ) {
    if (psVar1 == (short *)0x0) {
      return (short *)0x0;
    }
    if (*psVar1 == param_1) break;
    psVar1 = *(short **)(psVar1 + 4);
  }
  return psVar1;
}


