/*
 * Program: BF1942_r.exe
 * Function: FUN_0050142f
 * Entry: 0050142f
 * Naming: address-based
 */


float10 FUN_0050142f(void)

{
  int *piVar1;
  int *in_ECX;
  float10 fVar2;
  float10 fVar3;
  float local_8;
  
  if ((in_ECX[1] & 1U) == 0) {
    if ((in_ECX[1] & 0x80000U) != 0) {
      local_8 = 0.0;
      if ((int *)in_ECX[0x17] != (int *)0x0) {
        fVar2 = (float10)(**(code **)(*(int *)in_ECX[0x17] + 0x20))();
        local_8 = (float)fVar2;
      }
      for (piVar1 = (int *)(**(code **)(*in_ECX + 0x78))(); piVar1 != (int *)0x0;
          piVar1 = (int *)piVar1[0x15]) {
        (**(code **)(*piVar1 + 0x68))();
        fVar2 = (float10)thunk_FUN_00428c37();
        fVar3 = (float10)(**(code **)(*piVar1 + 0x44))();
        fVar2 = (float10)thunk_FUN_004273e3((float)fVar2);
        fVar2 = (float10)FUN_004ef93d(local_8,(float)(fVar2 + (float10)(float)fVar3));
        local_8 = (float)fVar2;
      }
      if (local_8 != (float)in_ECX[0x2d]) {
        in_ECX[0x2d] = (int)local_8;
        (**(code **)(*in_ECX + 0x28))(0x280020,0);
      }
      *(byte *)((int)in_ECX + 6) = *(byte *)((int)in_ECX + 6) & 0xf7;
    }
    fVar2 = (float10)(float)in_ECX[0x2d];
  }
  else {
    fVar2 = (float10)0.0;
  }
  return fVar2;
}


