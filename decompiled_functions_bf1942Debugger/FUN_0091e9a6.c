/*
 * Program: BF1942_r.exe
 * Function: FUN_0091e9a6
 * Entry: 0091e9a6
 * Naming: address-based
 */


float10 FUN_0091e9a6(int param_1)

{
  float *pfVar1;
  int *in_ECX;
  float10 fVar2;
  undefined1 local_1c [12];
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(int *)(in_ECX[0xb] + param_1 * 4) == 0) || (DAT_00c6aeac == (int *)0x0)) {
    fVar2 = (float10)0.0;
  }
  else {
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
    (**(code **)(*in_ECX + 0x34))(param_1,&local_10);
    pfVar1 = (float *)(**(code **)(*DAT_00c6aeac + 0x2c))(local_1c);
    fVar2 = (float10)thunk_FUN_004273e3((local_10 - *pfVar1) * (local_10 - *pfVar1) +
                                        (local_c - pfVar1[1]) * (local_c - pfVar1[1]) +
                                        (local_8 - pfVar1[2]) * (local_8 - pfVar1[2]));
  }
  return fVar2;
}


