/*
 * Program: BF1942_r.exe
 * Function: FUN_008bf22d
 * Entry: 008bf22d
 * Naming: address-based
 */


void FUN_008bf22d(undefined4 param_1,float param_2,undefined1 param_3)

{
  undefined4 *in_ECX;
  float10 fVar1;
  float fVar2;
  
  in_ECX[1] = 0;
  *in_ECX = &PTR_LAB_00bb3238;
  fVar1 = (float10)FUN_004ef93d(param_2 * param_2,0x3c23d70a);
  in_ECX[2] = (float)fVar1;
  in_ECX[3] = param_1;
  fVar2 = std::numeric_limits<float>::max();
  in_ECX[4] = fVar2;
  fVar2 = std::numeric_limits<float>::max();
  in_ECX[5] = fVar2;
  *(undefined1 *)(in_ECX + 6) = param_3;
  return;
}


