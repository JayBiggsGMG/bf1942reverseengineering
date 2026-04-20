/*
 * Program: BF1942_r.exe
 * Function: FUN_009021fd
 * Entry: 009021fd
 * Naming: address-based
 */


void FUN_009021fd(int *param_1,int *param_2,undefined4 param_3,float *param_4,undefined4 param_5)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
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
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar1 = param_4;
  local_8 = *param_4 + param_4[2];
  local_18 = *param_4;
  local_10 = param_4[1] + param_4[3];
  param_4 = (float *)param_4[1];
  fVar4 = (float10)(**(code **)(*param_1 + 0x7c))(in_ECX[1]);
  local_c = (float)fVar4;
  param_4 = (float *)(float)(fVar4 + (float10)(float)param_4);
  iVar3 = FUN_008feb7a(param_1);
  local_30 = pfVar1[4];
  (**(code **)(*in_ECX + 0x50))();
joined_r0x00902262:
  do {
    while( true ) {
      iVar3 = iVar3 + -1;
      if (iVar3 < 0) {
        return;
      }
      local_14 = (**(code **)(*param_2 + 0x60))(param_1,param_3,iVar3);
      if (local_14 != 0xd) break;
      local_8 = *pfVar1 + pfVar1[2];
    }
    if (local_14 != 10) {
      (**(code **)(*param_1 + 0x74))(local_14,in_ECX[1],&local_2c);
      local_8 = local_8 - (local_24 + local_28);
      local_38 = local_28;
      local_34 = local_20;
      (**(code **)(*in_ECX + 0x54))(local_40,&local_2c,&local_8,&param_4);
      thunk_FUN_004aa967(local_40,param_5);
      cVar2 = FUN_00900f99(param_1,local_14,in_ECX[1],iVar3,local_cc);
      if (cVar2 == '\0') {
        return;
      }
      local_8 = local_8 - local_2c;
      if (local_18 <= local_8) goto joined_r0x00902262;
      local_8 = *pfVar1 + pfVar1[2];
    }
    param_4 = (float *)(local_c + (float)param_4);
    if (local_10 <= (float)param_4) {
      return;
    }
  } while( true );
}


