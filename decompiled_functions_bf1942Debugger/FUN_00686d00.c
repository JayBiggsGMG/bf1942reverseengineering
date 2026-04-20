/*
 * Program: BF1942_r.exe
 * Function: FUN_00686d00
 * Entry: 00686d00
 * Naming: address-based
 */


void FUN_00686d00(int param_1)

{
  if (*(int *)(param_1 + 0x14) == 0) {
    (**(code **)(*DAT_00c285d8 + 0x44))();
  }
  else {
    (**(code **)(*DAT_00c285d8 + 0x2c))(param_1);
  }
  return;
}


