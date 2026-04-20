/*
 * Program: BF1942_r.exe
 * Function: FUN_004c1b76
 * Entry: 004c1b76
 * Naming: address-based
 */


undefined4 FUN_004c1b76(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_ESI;
  
  if ((unaff_ESI != 0) && (puVar1 = (undefined4 *)FUN_004c7684(), puVar1 != (undefined4 *)0x0)) {
    uVar2 = FUN_004c7684(*puVar1);
    return uVar2;
  }
  return 0;
}


