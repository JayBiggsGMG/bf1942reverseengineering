/*
 * Program: BF1942_r.exe
 * Function: FUN_0057e86c
 * Entry: 0057e86c
 * Naming: address-based
 */


void FUN_0057e86c(float param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_ECX;
  float10 fVar4;
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  iVar2 = (**(code **)(*DAT_00c06104 + 8))(0x1d4c1);
  if (((iVar2 != 0) && ((char)in_ECX[0x74] != '\0')) &&
     (pfVar1 = (float *)(in_ECX + 0x5d), *pfVar1 != -1.0)) {
    *pfVar1 = param_1 + *pfVar1;
  }
  puVar3 = (undefined4 *)(**(code **)(*in_ECX + 0x34))();
  local_10 = *puVar3;
  local_c = (float)puVar3[1];
  local_8 = puVar3[2];
  fVar4 = (float10)(**(code **)(*DAT_00c54448 + 0x44))(local_10,local_8);
  if ((float10)local_c < fVar4 + (float10)1.0) {
    local_c = (float)(fVar4 + (float10)1.0);
    (**(code **)(*in_ECX + 0x38))(&local_10);
  }
  return;
}


