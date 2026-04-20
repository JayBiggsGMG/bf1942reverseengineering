/*
 * Program: BF1942_r.exe
 * Function: FUN_0094b05b
 * Entry: 0094b05b
 * Naming: address-based
 */


void FUN_0094b05b(int param_1)

{
  (**(code **)(*(int *)(param_1 + 4) + 0x24))(param_1,1);
  *(uint *)(param_1 + 0x10) = (-(uint)(*(char *)(param_1 + 0xc) != '\0') & 100) + 100;
  return;
}


