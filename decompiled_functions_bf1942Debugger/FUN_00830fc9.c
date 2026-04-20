/*
 * Program: BF1942_r.exe
 * Function: FUN_00830fc9
 * Entry: 00830fc9
 * Naming: address-based
 */


undefined4 FUN_00830fc9(int param_1)

{
  int in_ECX;
  
  return *(undefined4 *)(in_ECX + 0x28 + param_1 * 0xc);
}


