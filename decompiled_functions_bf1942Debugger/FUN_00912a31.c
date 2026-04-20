/*
 * Program: BF1942_r.exe
 * Function: FUN_00912a31
 * Entry: 00912a31
 * Naming: address-based
 */


void FUN_00912a31(void)

{
  undefined4 *in_ECX;
  undefined4 in_EDX;
  undefined4 *local_8;
  
  local_8 = in_ECX;
  FUN_00911b19(&local_8,in_EDX);
  if (local_8 == DAT_00d3b058) {
    FUN_009128e3();
  }
  else {
    *in_ECX = local_8[0xb];
  }
  return;
}


