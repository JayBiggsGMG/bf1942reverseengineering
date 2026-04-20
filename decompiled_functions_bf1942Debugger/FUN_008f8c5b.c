/*
 * Program: BF1942_r.exe
 * Function: FUN_008f8c5b
 * Entry: 008f8c5b
 * Naming: address-based
 */


void FUN_008f8c5b(int *param_1,int *param_2,undefined4 param_3,float *param_4,undefined4 param_5)

{
  float fVar1;
  float *pfVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  float10 fVar5;
  undefined1 local_cc [140];
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  pfVar2 = param_4;
  local_8 = *param_4;
  fVar1 = param_4[1];
  local_18 = local_8 + param_4[2];
  local_10 = fVar1 + param_4[3];
  fVar5 = (float10)(**(code **)(*param_1 + 0x7c))(*(undefined4 *)(in_ECX + 4));
  local_30 = param_4[4];
  local_14 = (float)fVar5;
  local_c = 0;
  param_4 = (float *)(float)(fVar5 + (float10)fVar1);
  do {
    iVar4 = (**(code **)(*param_2 + 0x60))(param_1,param_3,local_c);
    if (iVar4 == 0) {
      return;
    }
    if (iVar4 == 0xd) {
      local_8 = *pfVar2;
    }
    else {
      if (iVar4 == 10) {
        fVar1 = *(float *)(in_ECX + 0x14);
      }
      else {
        (**(code **)(*param_1 + 0x74))(iVar4,*(undefined4 *)(in_ECX + 4),&local_2c);
        local_40 = local_2c + local_8;
        local_38 = local_28;
        local_34 = local_20;
        local_3c = (float)param_4 - local_1c;
        local_8 = local_40;
        thunk_FUN_004aa967(&local_40,param_5);
        cVar3 = FUN_00900f99(param_1,iVar4,*(undefined4 *)(in_ECX + 4),local_c,local_cc);
        if (cVar3 == '\0') {
          return;
        }
        local_8 = local_24 + local_28 + local_8;
        if (local_8 < local_18) goto LAB_008f8d60;
        local_8 = *pfVar2;
        fVar1 = local_14;
      }
      param_4 = (float *)((float)param_4 + fVar1);
      if (local_10 <= (float)param_4) {
        return;
      }
    }
LAB_008f8d60:
    local_c = local_c + 1;
  } while( true );
}


