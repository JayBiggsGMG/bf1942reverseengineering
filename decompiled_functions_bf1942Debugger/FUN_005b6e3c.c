/*
 * Program: BF1942_r.exe
 * Function: FUN_005b6e3c
 * Entry: 005b6e3c
 * Naming: address-based
 */


void FUN_005b6e3c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int *in_ECX;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = (**(code **)(*in_ECX + 0x18))();
  if ((iVar1 == 0) || (*(char *)((int)in_ECX + 0x91) == '\0')) {
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
    thunk_FUN_0046e299(param_2);
    pfVar3 = &local_1c;
    (**(code **)(*in_ECX + 0x2c))(pfVar3,param_1);
    pfVar3 = (float *)thunk_FUN_0046e4f4(pfVar3,param_1);
    local_1c = *pfVar3 - (float)in_ECX[0x1c];
    local_18 = pfVar3[1] - (float)in_ECX[0x1d];
    local_14 = pfVar3[2] - (float)in_ECX[0x1e];
    thunk_FUN_0042ae15(&local_1c,param_2);
    in_ECX[0xd] = (int)(local_10 + (float)in_ECX[0xd]);
    in_ECX[0xe] = (int)(local_c + (float)in_ECX[0xe]);
    in_ECX[0xf] = (int)(local_8 + (float)in_ECX[0xf]);
  }
  else {
    piVar2 = (int *)(**(code **)(*in_ECX + 0x18))();
    (**(code **)(*piVar2 + 0x68))(param_1,param_2);
  }
  return;
}


