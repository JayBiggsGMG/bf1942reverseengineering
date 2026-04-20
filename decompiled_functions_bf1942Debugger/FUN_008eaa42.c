/*
 * Program: BF1942_r.exe
 * Function: FUN_008eaa42
 * Entry: 008eaa42
 * Naming: address-based
 */


void FUN_008eaa42(int *param_1,int *param_2,undefined4 param_3,float *param_4,undefined4 param_5)

{
  int *piVar1;
  float *pfVar2;
  char cVar3;
  int *in_ECX;
  float10 fVar4;
  undefined1 local_f0 [4];
  undefined1 local_ec;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 local_d8;
  float local_64;
  float local_60;
  float local_5c;
  undefined1 local_50 [8];
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  int local_14;
  int local_10;
  int local_c;
  float local_8;
  
  pfVar2 = param_4;
  piVar1 = param_1;
  local_8 = *param_4;
  local_28 = local_8 + param_4[2];
  local_1c = param_4[1] + param_4[3];
  param_4 = (float *)param_4[1];
  fVar4 = (float10)(**(code **)(*param_1 + 0x7c))(in_ECX[1]);
  local_40 = pfVar2[4];
  local_18 = (float)fVar4;
  param_1 = (int *)0x0;
  param_4 = (float *)(float)(fVar4 + (float10)(float)param_4);
  (**(code **)(*in_ECX + 0x50))();
  local_c = (**(code **)(*param_2 + 0x60))(piVar1,param_3,0);
  if (local_c != 0) {
    local_14 = 1;
    do {
      if (local_c == 0x20) {
        local_20 = local_8;
        local_24 = local_14;
        local_10 = (**(code **)(*param_2 + 0x60))(piVar1,param_3,local_14);
        while (local_10 != 0) {
          (**(code **)(*piVar1 + 0x74))(local_10,in_ECX[1],&local_64);
          local_20 = local_64 + local_20 + local_5c + local_60;
          if (local_28 <= local_20) goto LAB_008eabeb;
          if (((local_10 == 10) || (local_10 == 0xd)) || (local_10 == 0x20)) break;
          local_24 = local_24 + 1;
          local_10 = (**(code **)(*param_2 + 0x60))(piVar1,param_3,local_24);
        }
LAB_008eab47:
        (**(code **)(*piVar1 + 0x74))(local_c,in_ECX[1],&local_3c);
        local_8 = local_3c + local_8;
        local_48 = local_38;
        local_44 = local_30;
        (**(code **)(*in_ECX + 0x54))(local_50,&local_3c,&local_8,&param_4);
        thunk_FUN_004aa967(local_50,param_5);
        local_ec = 0;
        local_d8 = 0;
        local_e0 = 6;
        local_dc = 2;
        cVar3 = FUN_00900f99(piVar1,local_c,in_ECX[1],param_1,local_f0);
        if (cVar3 == '\0') {
          return;
        }
        local_8 = local_34 + local_38 + local_8;
        if (local_28 <= local_8) goto LAB_008eabeb;
      }
      else {
        if ((local_c != 0xd) && (local_c != 10)) goto LAB_008eab47;
LAB_008eabeb:
        local_8 = *pfVar2;
        param_4 = (float *)(local_18 * 1.5 + (float)param_4);
        if (local_1c <= (float)param_4) {
          return;
        }
      }
      param_1 = (int *)((int)param_1 + 1);
      local_14 = local_14 + 1;
      local_c = (**(code **)(*param_2 + 0x60))(piVar1,param_3,param_1);
    } while (local_c != 0);
  }
  return;
}


