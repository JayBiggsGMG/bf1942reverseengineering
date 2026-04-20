/*
 * Program: BF1942_r.exe
 * Function: FUN_008bf01a
 * Entry: 008bf01a
 * Naming: address-based
 */


void FUN_008bf01a(undefined4 param_1,undefined4 param_2,float param_3,undefined1 param_4)

{
  undefined4 *in_ECX;
  float10 fVar1;
  float fVar2;
  
  in_ECX[1] = 0;
  *in_ECX = &PTR_FUN_00bb31e0;
  in_ECX[2] = param_1;
  fVar1 = (float10)FUN_004ef93d(param_3 * param_3,0x3c23d70a);
  in_ECX[3] = (float)fVar1;
  in_ECX[4] = param_2;
  *(undefined1 *)(in_ECX + 5) = param_4;
  fVar2 = std::numeric_limits<float>::max();
  in_ECX[6] = fVar2;
  return;
}


