/*
 * Program: BF1942_r.exe
 * Function: FUN_005b6b89
 * Entry: 005b6b89
 * Naming: address-based
 */


void FUN_005b6b89(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *in_ECX;
  undefined1 *puVar4;
  undefined1 local_28 [12];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = (**(code **)(*in_ECX + 0x18))();
  if ((iVar1 == 0) || (*(char *)((int)in_ECX + 0x91) == '\0')) {
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
    thunk_FUN_0046e299(param_2);
    puVar4 = local_28;
    (**(code **)(*in_ECX + 0x2c))(puVar4,param_1);
    puVar3 = (undefined4 *)thunk_FUN_0046e4f4(puVar4,param_1);
    local_18 = puVar3[1];
    local_1c = *puVar3;
    local_14 = puVar3[2];
    thunk_FUN_0042ae15(&local_1c,param_2);
    in_ECX[7] = (int)(local_10 + (float)in_ECX[7]);
    in_ECX[8] = (int)(local_c + (float)in_ECX[8]);
    in_ECX[9] = (int)(local_8 + (float)in_ECX[9]);
  }
  else {
    piVar2 = (int *)(**(code **)(*in_ECX + 0x18))();
    (**(code **)(*piVar2 + 0x60))(param_1,param_2);
  }
  return;
}


