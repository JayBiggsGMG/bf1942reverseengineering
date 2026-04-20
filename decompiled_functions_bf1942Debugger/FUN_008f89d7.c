/*
 * Program: BF1942_r.exe
 * Function: FUN_008f89d7
 * Entry: 008f89d7
 * Naming: address-based
 */


void FUN_008f89d7(int *param_1,int *param_2,undefined4 param_3,float *param_4,undefined4 param_5)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  undefined1 local_c4 [140];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar2 = param_1;
  fVar1 = *param_4;
  local_8 = param_4[1];
  local_c = fVar1 + param_4[2];
  fVar5 = (float10)(**(code **)(*param_1 + 0x7c))(*(undefined4 *)(in_ECX + 4));
  local_14 = param_4[4];
  param_1 = (int *)0x0;
  local_8 = (float)(fVar5 * (float10)*(float *)(in_ECX + 0x14) + (float10)local_8);
  param_4 = (float *)fVar1;
  while( true ) {
    iVar4 = (**(code **)(*param_2 + 0x60))(piVar2,param_3,param_1);
    if (iVar4 == 0) {
      return;
    }
    (**(code **)(*piVar2 + 0x74))(iVar4,*(undefined4 *)(in_ECX + 4),&local_38);
    local_1c = local_34 * *(float *)(in_ECX + 0x14);
    local_18 = local_2c * *(float *)(in_ECX + 0x14);
    fVar1 = local_38 * *(float *)(in_ECX + 0x14) + (float)param_4;
    local_20 = local_8 - local_28 * *(float *)(in_ECX + 0x14);
    local_24 = fVar1;
    local_10 = local_1c;
    thunk_FUN_004aa967(&local_24,param_5);
    cVar3 = FUN_00900f99(piVar2,iVar4,*(undefined4 *)(in_ECX + 4),param_1,local_c4);
    if (cVar3 == '\0') break;
    param_4 = (float *)(local_30 * *(float *)(in_ECX + 0x14) + local_10 + fVar1);
    if (local_c <= (float)param_4) {
      return;
    }
    param_1 = (int *)((int)param_1 + 1);
  }
  return;
}


