/*
 * Program: BF1942_r.exe
 * Function: FUN_008c9d16
 * Entry: 008c9d16
 * Naming: address-based
 */


void FUN_008c9d16(float param_1,float *param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  undefined4 uVar3;
  int in_ECX;
  float fVar4;
  float local_24;
  float *local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  pfVar2 = param_2;
  local_1c = param_2[2] + *param_2;
  local_18 = param_2[2] + param_2[1];
  local_24 = *param_2 - param_2[2];
  local_20 = (float *)(param_2[1] - param_2[2]);
  local_14 = local_24;
  local_10 = (float)local_20;
  FUN_008c898f(&local_10,&param_2,&local_c,&local_8,&local_24,&local_1c);
  local_24 = param_1;
  local_20 = pfVar2;
  for (; fVar4 = local_10, local_c <= local_8; local_c = local_c + 1) {
    for (; (int)fVar4 <= (int)param_2; fVar4 = (float)((int)fVar4 + 1)) {
      puVar1 = *(undefined4 **)
                (*(int *)(in_ECX + 0x24) + (*(int *)(in_ECX + 8) * local_c + (int)fVar4) * 0xc + 4);
      uVar3 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        uVar3 = *puVar1;
      }
      FUN_008c92cd(uVar3,&local_24);
    }
  }
  return;
}


