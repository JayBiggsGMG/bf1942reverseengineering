/*
 * Program: BF1942_r.exe
 * Function: FUN_0087f1a6
 * Entry: 0087f1a6
 * Naming: address-based
 */


undefined4 FUN_0087f1a6(void)

{
  int *in_ECX;
  
  return *(undefined4 *)(*in_ECX + (uint)*(ushort *)((int)in_ECX + 0xe) * 4);
}


