/*
 * Program: BF1942_r.exe
 * Function: FUN_005b6eef
 * Entry: 005b6eef
 * Naming: address-based
 */


void FUN_005b6eef(float *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *in_ECX;
  float local_28;
  float fStack_24;
  float fStack_20;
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
    local_28 = *param_1 - (float)in_ECX[0x1c];
    fStack_24 = param_1[1] - (float)in_ECX[0x1d];
    fStack_20 = param_1[2] - (float)in_ECX[0x1e];
    local_1c = local_28;
    local_18 = fStack_24;
    local_14 = fStack_20;
    thunk_FUN_0046e299(param_2);
    thunk_FUN_0042ae15(&local_28,param_2);
    in_ECX[0xd] = (int)(local_10 + (float)in_ECX[0xd]);
    in_ECX[0xe] = (int)(local_c + (float)in_ECX[0xe]);
    in_ECX[0xf] = (int)(local_8 + (float)in_ECX[0xf]);
  }
  else {
    piVar2 = (int *)(**(code **)(*in_ECX + 0x18))();
    (**(code **)(*piVar2 + 0x6c))(param_1,param_2);
  }
  return;
}


