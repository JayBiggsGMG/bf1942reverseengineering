/*
 * Program: BF1942_r.exe
 * Function: FUN_008e1d21
 * Entry: 008e1d21
 * Naming: address-based
 */


void FUN_008e1d21(undefined4 param_1,undefined4 param_2,float param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *in_ECX;
  float10 fVar1;
  float fVar2;
  
  *in_ECX = &PTR_LAB_00bb5258;
  in_ECX[1] = param_1;
  in_ECX[2] = param_2;
  fVar1 = (float10)FUN_005687fa();
  in_ECX[4] = param_4;
  in_ECX[5] = param_1;
  in_ECX[3] = (float)((fVar1 * (float10)5.0 + (float10)1.0) * (float10)param_3);
  fVar1 = (float10)FUN_007832fb(0xbf800000,param_5,0x3f800000);
  in_ECX[6] = (float)fVar1;
  in_ECX[7] = param_6;
  fVar2 = std::numeric_limits<float>::max();
  in_ECX[8] = -fVar2;
  return;
}


