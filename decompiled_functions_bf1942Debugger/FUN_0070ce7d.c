/*
 * Program: BF1942_r.exe
 * Function: FUN_0070ce7d
 * Entry: 0070ce7d
 * Naming: address-based
 */


void FUN_0070ce7d(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b83028;
  in_ECX[1] = &PTR_LAB_00b83018;
  in_ECX[2] = &PTR_LAB_00b82ff0;
  if (in_ECX[0xd] != 0) {
    thunk_FUN_00494f9e(in_ECX[0xd]);
  }
  return;
}


