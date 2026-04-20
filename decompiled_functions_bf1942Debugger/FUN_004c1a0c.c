/*
 * Program: BF1942_r.exe
 * Function: FUN_004c1a0c
 * Entry: 004c1a0c
 * Naming: address-based
 */


undefined4 FUN_004c1a0c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_004c7684();
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = FUN_004c77ad();
    FUN_004c75f5();
  }
  else {
    uVar2 = *puVar1;
  }
  return uVar2;
}


