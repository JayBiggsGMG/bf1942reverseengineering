/*
 * Program: BF1942_r.exe
 * Function: FUN_00581b33
 * Entry: 00581b33
 * Naming: address-based
 */


float10 FUN_00581b33(void)

{
  int *in_ECX;
  float10 fVar1;
  
  if ((in_ECX[1] & 1U) == 0) {
    if ((in_ECX[1] & 0x80000U) != 0) {
      fVar1 = (float10)(float)in_ECX[0x2d];
      if ((int *)in_ECX[0x17] != (int *)0x0) {
        fVar1 = (float10)(**(code **)(*(int *)in_ECX[0x17] + 0x20))();
      }
      if (fVar1 != (float10)(float)in_ECX[0x2d]) {
        in_ECX[0x2d] = (int)(float)fVar1;
        (**(code **)(*in_ECX + 0x28))(0x280020,0);
      }
      *(byte *)((int)in_ECX + 6) = *(byte *)((int)in_ECX + 6) & 0xf7;
    }
    return (float10)(float)in_ECX[0x2d];
  }
  return (float10)0.0;
}


