/*
 * Program: BF1942_r.exe
 * Function: FUN_00604840
 * Entry: 00604840
 * Naming: address-based
 */


void FUN_00604840(undefined4 *param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  FUN_006034c9(&local_10,0x20);
  FUN_006034c9(&local_c,0x20);
  FUN_006034c9(&local_8,0x20);
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = local_8;
  return;
}


