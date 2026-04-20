/*
 * Program: BF1942_r.exe
 * Function: FUN_004ca1f3
 * Entry: 004ca1f3
 * Naming: address-based
 */


void FUN_004ca1f3(void)

{
  int iVar1;
  undefined4 local_10 [3];
  
  memset(local_10,0,0xc);
  local_10[0] = 0;
  iVar1 = FUN_004c7adc(1,local_10);
  if (iVar1 != 0) {
    **(undefined4 **)(iVar1 + 0x1c) = 1;
  }
  return;
}


