/*
 * Program: BF1942_r.exe
 * Function: FUN_007f70d1
 * Entry: 007f70d1
 * Naming: address-based
 */


void FUN_007f70d1(void)

{
  int *piVar1;
  int local_8;
  
  piVar1 = DAT_00d349e0;
  local_8 = 0;
  do {
    (**(code **)(*piVar1 + 0x78))(local_8);
    local_8 = local_8 + 1;
  } while (local_8 < 6);
  return;
}


