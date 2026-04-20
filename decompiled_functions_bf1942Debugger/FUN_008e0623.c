/*
 * Program: BF1942_r.exe
 * Function: FUN_008e0623
 * Entry: 008e0623
 * Naming: address-based
 */


int FUN_008e0623(void)

{
  uint uVar1;
  int in_ECX;
  int local_8;
  
  uVar1 = FUN_008df148();
  if (uVar1 < *(uint *)(in_ECX + 0x5c)) {
    local_8 = FUN_007fec36(0x34);
    if (local_8 == 0) {
      local_8 = 0;
    }
    else {
      *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
      FUN_008e0412(&local_8);
      *(undefined4 *)(local_8 + 0x20) = 0;
      *(undefined4 *)(local_8 + 0x24) = 0;
      *(undefined4 *)(local_8 + 0x28) = 0;
      *(undefined4 *)(local_8 + 0x2c) = 0;
      *(undefined4 *)(local_8 + 0xc) = 0;
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}


