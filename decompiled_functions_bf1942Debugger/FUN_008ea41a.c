/*
 * Program: BF1942_r.exe
 * Function: FUN_008ea41a
 * Entry: 008ea41a
 * Naming: address-based
 */


void FUN_008ea41a(int *param_1,int *param_2,undefined4 param_3,float *param_4,undefined4 param_5)

{
  float fVar1;
  bool bVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *in_ECX;
  float10 fVar6;
  undefined1 local_f0 [140];
  undefined1 local_64 [8];
  float local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_3c;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  float local_10;
  int local_c;
  float local_8;
  
  piVar3 = param_2;
  local_10 = param_4[1];
  local_3c = *param_4;
  fVar6 = (float10)(**(code **)(*param_1 + 0x7c))(in_ECX[1]);
  local_20 = (float)fVar6;
  local_54 = param_4[4];
  local_14 = 0;
  bVar2 = false;
  local_18 = -1;
  local_10 = (float)(fVar6 + (float10)local_10);
  local_8 = 0.0;
  (**(code **)(*in_ECX + 0x50))();
  local_c = 0;
  do {
    local_38 = (**(code **)(*piVar3 + 0x60))(param_1,param_3,local_c);
    if (((local_38 == 0) || (local_38 == 10)) || (bVar2)) {
      bVar2 = false;
      local_8 = (param_4[2] - local_8) * 0.5 + *param_4;
      for (param_2 = (int *)local_14; iVar5 = local_18, (int)param_2 < local_c;
          param_2 = (int *)((int)param_2 + 1)) {
        if ((int *)local_18 == param_2) {
          local_18 = -1;
          local_c = iVar5;
          break;
        }
        local_14 = (**(code **)(*piVar3 + 0x60))(param_1,param_3,param_2);
        if ((local_14 != 0xd) && (local_14 != 10)) {
          (**(code **)(*param_1 + 0x74))(local_14,in_ECX[1],&local_34);
          local_8 = local_34 + local_8;
          local_5c = local_30;
          local_58 = local_28;
          (**(code **)(*in_ECX + 0x54))(local_64,&local_34,&local_8,&local_10);
          thunk_FUN_004aa967(local_64,param_5);
          cVar4 = FUN_00900f99(param_1,local_14,in_ECX[1],param_2,local_f0);
          if (cVar4 == '\0') {
            return;
          }
          local_8 = local_2c + local_30 + local_8;
        }
      }
      if (local_38 == 0) {
        return;
      }
      local_14 = local_c;
      local_8 = 0.0;
      local_10 = local_20 * 1.5 + local_10;
    }
    else if (local_38 != 0xd) {
      if (local_38 == 0x20) {
        local_1c = local_8;
        param_2 = (int *)(local_c + 1);
        iVar5 = (**(code **)(*piVar3 + 0x60))(param_1,param_3,param_2);
        while (((iVar5 != 0 && (iVar5 != 10)) && (iVar5 != 0x20))) {
          (**(code **)(*param_1 + 0x74))(iVar5,in_ECX[1],&local_50);
          param_2 = (int *)((int)param_2 + 1);
          local_1c = local_48 + local_4c + local_50 + local_1c;
          iVar5 = (**(code **)(*piVar3 + 0x60))(param_1,param_3,param_2);
        }
        fVar1 = local_48 + local_4c + local_50;
        local_8 = local_8 + fVar1;
        if ((param_4[2] - local_1c) * 0.5 + *param_4 < local_3c + 1.0) {
          local_8 = local_8 - fVar1;
          bVar2 = true;
          local_18 = local_c;
        }
      }
      else {
        (**(code **)(*param_1 + 0x74))(local_38,in_ECX[1],&local_34);
        local_8 = local_2c + local_30 + local_34 + local_8;
      }
    }
    local_c = local_c + 1;
  } while( true );
}


