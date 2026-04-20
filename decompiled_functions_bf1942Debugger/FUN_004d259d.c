/*
 * Program: BF1942_r.exe
 * Function: FUN_004d259d
 * Entry: 004d259d
 * Naming: address-based
 */


void FUN_004d259d(void)

{
  undefined4 *unaff_ESI;
  
  if ((*(int *)*unaff_ESI != 0) && (*(int *)*unaff_ESI == 1)) {
    if ((FILE *)unaff_ESI[2] != (FILE *)0x0) {
      fclose((FILE *)unaff_ESI[2]);
    }
    unaff_ESI[2] = 0;
  }
  return;
}


