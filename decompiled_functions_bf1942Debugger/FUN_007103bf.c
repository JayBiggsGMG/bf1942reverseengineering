/*
 * Program: BF1942_r.exe
 * Function: FUN_007103bf
 * Entry: 007103bf
 * Naming: address-based
 */


void FUN_007103bf(void)

{
  char cVar1;
  int *in_ECX;
  
  cVar1 = (**(code **)(*in_ECX + 0x9c))();
  in_ECX[0x87] = (uint)(cVar1 == '\0');
  return;
}


