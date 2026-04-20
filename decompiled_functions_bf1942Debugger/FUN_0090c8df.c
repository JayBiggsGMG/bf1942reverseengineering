/*
 * Program: BF1942_r.exe
 * Function: FUN_0090c8df
 * Entry: 0090c8df
 * Naming: address-based
 */


undefined4 FUN_0090c8df(void)

{
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  FUN_0090c6b8(&local_8,in_ECX);
  if (local_8 == DAT_00d3adc0) {
    return 0;
  }
  return *(undefined4 *)(local_8 + 0x28);
}


