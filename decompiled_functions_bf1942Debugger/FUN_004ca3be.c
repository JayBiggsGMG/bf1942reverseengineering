/*
 * Program: BF1942_r.exe
 * Function: FUN_004ca3be
 * Entry: 004ca3be
 * Naming: address-based
 */


void FUN_004ca3be(void)

{
  int iVar1;
  undefined4 in_ECX;
  undefined4 local_10 [3];
  
  memset(local_10,0,0xc);
  local_10[0] = 0;
  iVar1 = FUN_004c7adc(1,local_10);
  if (iVar1 != 0) {
    FUN_004c7bf3(in_ECX);
  }
  return;
}


