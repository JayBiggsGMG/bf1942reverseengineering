/*
 * Program: BF1942_r.exe
 * Function: FUN_004cbc56
 * Entry: 004cbc56
 * Naming: address-based
 */


undefined4 FUN_004cbc56(void)

{
  undefined1 *puVar1;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0;
  unaff_ESI[2] = 0x2000;
  puVar1 = malloc(0x2001);
  *unaff_ESI = puVar1;
  if (puVar1 == (undefined1 *)0x0) {
    return 0;
  }
  *puVar1 = 0;
  return 1;
}


