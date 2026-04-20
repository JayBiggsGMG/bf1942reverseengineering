/*
 * Program: BF1942_r.exe
 * Function: FUN_00919ff8
 * Entry: 00919ff8
 * Naming: address-based
 */


float10 FUN_00919ff8(int *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float10 fVar3;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  if (DAT_00c6aeac == (int *)0x0) {
    fVar3 = (float10)0.0;
  }
  else {
    pfVar1 = (float *)(**(code **)(*DAT_00c6aeac + 0x2c))(local_10);
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(local_1c);
    fVar3 = (float10)thunk_FUN_004273e3((pfVar2[2] - pfVar1[2]) * (pfVar2[2] - pfVar1[2]) +
                                        (pfVar2[1] - pfVar1[1]) * (pfVar2[1] - pfVar1[1]) +
                                        (*pfVar2 - *pfVar1) * (*pfVar2 - *pfVar1));
  }
  return fVar3;
}


