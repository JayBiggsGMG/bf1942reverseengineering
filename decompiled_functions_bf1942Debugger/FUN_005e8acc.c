/*
 * Program: BF1942_r.exe
 * Function: FUN_005e8acc
 * Entry: 005e8acc
 * Naming: address-based
 */


int FUN_005e8acc(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)FUN_004dd28c();
  fVar2 = (float10)FUN_004dd28c();
  if (fVar2 <= (float10)(float)fVar1) {
    param_1 = param_1 + 4;
  }
  return param_1;
}


