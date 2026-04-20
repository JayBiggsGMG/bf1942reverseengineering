/*
 * Program: BF1942_r.exe
 * Function: FUN_008ea697
 * Entry: 008ea697
 * Naming: address-based
 */


void FUN_008ea697(int *param_1,int *param_2,undefined4 param_3,float *param_4,undefined4 param_5)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  char cVar5;
  int in_ECX;
  float10 fVar6;
  undefined1 local_f0 [140];
  float local_64;
  float local_60;
  float local_5c;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  float local_18;
  int local_14;
  int local_10;
  float local_c;
  float local_8;
  
  pfVar4 = param_4;
  piVar3 = param_2;
  piVar2 = param_1;
  local_8 = *param_4;
  fVar1 = param_4[1];
  local_28 = local_8 + param_4[2];
  local_18 = fVar1 + param_4[3];
  local_20 = in_ECX;
  fVar6 = (float10)(**(code **)(*param_1 + 0x7c))(*(undefined4 *)(in_ECX + 4));
  local_40 = param_4[4];
  local_c = (float)fVar6;
  param_1 = (int *)0x0;
  param_4 = (float *)(float)(fVar6 + (float10)fVar1);
  param_2 = (int *)(**(code **)(*param_2 + 0x60))(piVar2,param_3,0);
  if (param_2 != (int *)0x0) {
    local_10 = 1;
    do {
      if (param_2 == (int *)0x20) {
        local_24 = local_8;
        local_1c = local_10;
        local_14 = (**(code **)(*piVar3 + 0x60))(piVar2,param_3,local_10);
        while (local_14 != 0) {
          (**(code **)(*piVar2 + 0x74))(local_14,*(undefined4 *)(local_20 + 4),&local_64);
          local_24 = local_64 + local_24 + local_5c + local_60;
          if (local_28 <= local_24) goto LAB_008ea812;
          if (((local_14 == 10) || (local_14 == 0xd)) || (local_14 == 0x20)) break;
          local_1c = local_1c + 1;
          local_14 = (**(code **)(*piVar3 + 0x60))(piVar2,param_3,local_1c);
        }
LAB_008ea795:
        (**(code **)(*piVar2 + 0x74))(param_2,*(undefined4 *)(local_20 + 4),&local_3c);
        local_50 = local_3c + local_8;
        local_48 = local_38;
        local_44 = local_30;
        local_4c = (float)param_4 - local_2c;
        local_8 = local_50;
        thunk_FUN_004aa967(&local_50,param_5);
        cVar5 = FUN_00900f99(piVar2,param_2,*(undefined4 *)(local_20 + 4),param_1,local_f0);
        if (cVar5 == '\0') {
          return;
        }
        local_8 = local_34 + local_38 + local_8;
        if (local_28 <= local_8) goto LAB_008ea812;
      }
      else {
        if ((param_2 != (int *)0xd) && (param_2 != (int *)0xa)) goto LAB_008ea795;
LAB_008ea812:
        local_8 = *pfVar4;
        param_4 = (float *)(local_c * 1.25 + (float)param_4);
        if (local_18 <= (float)param_4) {
          return;
        }
      }
      param_1 = (int *)((int)param_1 + 1);
      local_10 = local_10 + 1;
      param_2 = (int *)(**(code **)(*piVar3 + 0x60))(piVar2,param_3,param_1);
    } while (param_2 != (int *)0x0);
  }
  return;
}


