/*
 * Program: BF1942_r.exe
 * Function: FUN_006c4986
 * Entry: 006c4986
 * Naming: address-based
 */


bool FUN_006c4986(int param_1)

{
  int in_ECX;
  
  return (*(uint *)(*(int *)(in_ECX + 0x24) + (param_1 >> 5) * 4) & 1 << ((byte)param_1 & 0x1f)) !=
         0;
}


