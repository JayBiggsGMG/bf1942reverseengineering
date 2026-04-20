/*
 * Program: BF1942_r.exe
 * Function: FUN_004c4dc6
 * Entry: 004c4dc6
 * Naming: address-based
 */


undefined4 FUN_004c4dc6(void)

{
  undefined4 *unaff_ESI;
  
  if ((code *)*unaff_ESI != (code *)0x0) {
    (*(code *)*unaff_ESI)(&DAT_00af4230,0,&DAT_00af4230,unaff_ESI[1]);
  }
  free(unaff_ESI);
  return 1;
}


