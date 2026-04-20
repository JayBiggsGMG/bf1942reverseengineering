/*
 * Program: BF1942_r.exe
 * Function: FUN_0071516a
 * Entry: 0071516a
 * Naming: address-based
 */


void FUN_0071516a(int param_1)

{
  int in_ECX;
  
  if ((0 < param_1) && (param_1 < *(int *)(in_ECX + 0x368))) {
    *(int *)(in_ECX + 0x364) = param_1;
  }
  return;
}


