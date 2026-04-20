/*
 * Program: BF1942_r.exe
 * Function: FUN_00905f71
 * Entry: 00905f71
 * Naming: address-based
 */


void FUN_00905f71(int *param_1,int *param_2,undefined4 param_3,float *param_4,undefined4 param_5)

{
  float *pfVar1;
  char cVar2;
  int *in_ECX;
  float10 fVar3;
  int iVar4;
  undefined1 local_cc [140];
  undefined1 local_40 [8];
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  pfVar1 = param_4;
  local_18 = *param_4 + param_4[2];
  local_8 = param_4[1];
  local_14 = local_8 + param_4[3];
  param_4 = (float *)*param_4;
  fVar3 = (float10)(**(code **)(*param_1 + 0x7c))(in_ECX[1]);
  local_30 = pfVar1[4];
  local_10 = (float)fVar3;
  local_c = 0;
  local_8 = (float)(fVar3 + (float10)local_8);
  (**(code **)(*in_ECX + 0x50))();
  iVar4 = 0;
  do {
    iVar4 = (**(code **)(*param_2 + 0x60))(param_1,param_3,iVar4);
    if (iVar4 == 0) {
      return;
    }
    if (iVar4 == 0xd) {
      param_4 = (float *)*pfVar1;
    }
    else {
      if (iVar4 != 10) {
        (**(code **)(*param_1 + 0x74))(iVar4,in_ECX[1],&local_2c);
        param_4 = (float *)(local_2c + (float)param_4);
        local_38 = local_28;
        local_34 = local_20;
        (**(code **)(*in_ECX + 0x54))(local_40,&local_2c,&param_4,&local_8);
        thunk_FUN_004aa967(local_40,param_5);
        cVar2 = FUN_00900f99(param_1,iVar4,in_ECX[1],local_c,local_cc);
        if (cVar2 == '\0') {
          return;
        }
        param_4 = (float *)(local_24 + local_28 + (float)param_4);
        if ((float)param_4 < local_18) goto LAB_00906081;
        param_4 = (float *)*pfVar1;
      }
      local_8 = local_10 + local_8;
      if (local_14 <= local_8) {
        return;
      }
    }
LAB_00906081:
    iVar4 = local_c + 1;
    local_c = iVar4;
  } while( true );
}


