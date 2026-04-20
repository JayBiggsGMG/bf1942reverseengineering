/*
 * Program: BF1942_r.exe
 * Function: FUN_00907224
 * Entry: 00907224
 * Naming: address-based
 */


void FUN_00907224(int *param_1,int *param_2,undefined4 param_3,float *param_4,undefined4 param_5)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
  undefined1 local_d0 [140];
  undefined1 local_44 [8];
  float local_3c;
  undefined4 local_38;
  float local_34;
  int local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar1 = param_1;
  local_10 = param_4[1];
  fVar4 = (float10)(**(code **)(*param_1 + 0x7c))(in_ECX[1]);
  local_14 = (float)fVar4;
  local_34 = param_4[4];
  local_10 = (float)(fVar4 + (float10)local_10);
  (**(code **)(*in_ECX + 0x50))();
  local_18 = 0;
  local_8 = 0.0;
  param_1 = (int *)0x0;
  do {
    local_30 = (**(code **)(*param_2 + 0x60))(piVar1,param_3,param_1);
    if ((local_30 == 0) || (local_30 == 10)) {
      local_c = (param_4[2] - local_8) * 0.5 + *param_4;
      for (local_8 = (float)local_18; (int)local_8 < (int)param_1;
          local_8 = (float)((int)local_8 + 1)) {
        iVar3 = (**(code **)(*param_2 + 0x60))(piVar1,param_3,local_8);
        if ((iVar3 != 0xd) && (iVar3 != 10)) {
          (**(code **)(*piVar1 + 0x74))(iVar3,in_ECX[1],&local_2c);
          local_c = local_2c + local_c;
          local_3c = local_28;
          local_38 = local_20;
          (**(code **)(*in_ECX + 0x54))(local_44,&local_2c,&local_c,&local_10);
          thunk_FUN_004aa967(local_44,param_5);
          cVar2 = FUN_00900f99(piVar1,iVar3,in_ECX[1],local_8,local_d0);
          if (cVar2 == '\0') {
            return;
          }
          local_c = local_24 + local_28 + local_c;
        }
      }
      if (local_30 == 0) {
        return;
      }
      local_8 = 0.0;
      local_18 = (int)param_1;
      local_10 = local_14 + local_10;
    }
    else if (local_30 != 0xd) {
      (**(code **)(*piVar1 + 0x74))(local_30,in_ECX[1],&local_2c);
      local_8 = local_24 + local_28 + local_2c + local_8;
    }
    param_1 = (int *)((int)param_1 + 1);
  } while( true );
}


