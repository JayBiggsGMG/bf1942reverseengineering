/*
 * Program: BF1942_r.exe
 * Function: FUN_005b0a74
 * Entry: 005b0a74
 * Naming: address-based
 */


void FUN_005b0a74(int param_1)

{
  int *in_ECX;
  int unaff_retaddr;
  
  in_ECX[0x6c] = param_1;
  (**(code **)(*in_ECX + 0x10c))(0);
  in_ECX[0x6c] = unaff_retaddr;
  return;
}


