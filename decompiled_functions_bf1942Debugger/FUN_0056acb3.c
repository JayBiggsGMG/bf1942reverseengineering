/*
 * Program: BF1942_r.exe
 * Function: FUN_0056acb3
 * Entry: 0056acb3
 * Naming: address-based
 */


void FUN_0056acb3(uint param_1)

{
  int in_ECX;
  
  FUN_0056ab11((byte)param_1 >> 4 & 1);
  FUN_0056a1b9((param_1 & 0x20) != 0);
  FUN_0056a172((char)(byte)param_1 < '\0');
  *(short *)(in_ECX + 0x416) = (short)param_1;
  *(uint *)(in_ECX + 0x594) = param_1 >> 8 & 0x1f;
  return;
}


