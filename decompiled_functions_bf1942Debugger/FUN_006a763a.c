/*
 * Program: BF1942_r.exe
 * Function: FUN_006a763a
 * Entry: 006a763a
 * Naming: address-based
 */


bool FUN_006a763a(int param_1)

{
  int in_ECX;
  
  FUN_006a70ee(&param_1,param_1);
  return param_1 != *(int *)(in_ECX + 0x108);
}


