/*
 * Program: BF1942_r.exe
 * Function: FUN_005ec91f
 * Entry: 005ec91f
 * Naming: address-based
 */


void FUN_005ec91f(float param_1)

{
  float fVar1;
  int in_ECX;
  
  fVar1 = 1.0 - param_1;
  *(float *)(in_ECX + 0x5c) =
       param_1 * *(float *)(in_ECX + 0x3c) + fVar1 * *(float *)(in_ECX + 0x4c);
  *(float *)(in_ECX + 0x60) =
       param_1 * *(float *)(in_ECX + 0x40) + fVar1 * *(float *)(in_ECX + 0x50);
  *(float *)(in_ECX + 100) = param_1 * *(float *)(in_ECX + 0x44) + fVar1 * *(float *)(in_ECX + 0x54)
  ;
  *(float *)(in_ECX + 0x68) =
       param_1 * *(float *)(in_ECX + 0x48) + fVar1 * *(float *)(in_ECX + 0x58);
  return;
}


