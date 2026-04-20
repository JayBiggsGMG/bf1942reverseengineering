/*
 * Program: BF1942_r.exe
 * Function: FUN_0057bbe5
 * Entry: 0057bbe5
 * Naming: address-based
 */


bool FUN_0057bbe5(int param_1)

{
  int in_ECX;
  
  return (*(uint *)(param_1 + 4) & *(uint *)(in_ECX + 4)) == *(uint *)(in_ECX + 4);
}


