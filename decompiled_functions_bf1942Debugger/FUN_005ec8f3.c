/*
 * Program: BF1942_r.exe
 * Function: FUN_005ec8f3
 * Entry: 005ec8f3
 * Naming: address-based
 */


void FUN_005ec8f3(float param_1)

{
  int in_ECX;
  
  *(float *)(in_ECX + 0x7c) =
       param_1 * *(float *)(in_ECX + 0x6c) + (1.0 - param_1) * *(float *)(in_ECX + 0x74);
  *(float *)(in_ECX + 0x80) =
       param_1 * *(float *)(in_ECX + 0x70) + (1.0 - param_1) * *(float *)(in_ECX + 0x78);
  return;
}


