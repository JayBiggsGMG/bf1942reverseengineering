/*
 * Program: BF1942_r.exe
 * Function: FUN_008ea872
 * Entry: 008ea872
 * Naming: address-based
 */


void FUN_008ea872(int *param_1,int *param_2,undefined4 param_3,float *param_4,undefined4 param_5)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  float10 fVar4;
  undefined1 local_cc [4];
  undefined1 local_c8;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined1 local_b4;
  undefined1 local_40 [8];
  float local_38;
  undefined4 local_34;
  float local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  piVar1 = param_1;
  local_10 = param_4[1];
  fVar4 = (float10)(**(code **)(*param_1 + 0x7c))(in_ECX[1]);
  local_14 = (float)fVar4;
  local_30 = param_4[4];
  local_c = 0;
  local_10 = (float)(fVar4 + (float10)local_10);
  local_8 = 0.0;
  (**(code **)(*in_ECX + 0x50))();
  param_1 = (int *)0x0;
  do {
    local_2c = (**(code **)(*param_2 + 0x60))(piVar1,param_3,param_1);
    if ((local_2c == 0) || (local_2c == 10)) {
      local_8 = (param_4[2] - local_8) * 0.5 + *param_4;
      for (; local_c < (int)param_1; local_c = local_c + 1) {
        if (local_c == -1) {
          param_1 = (int *)0xffffffff;
          break;
        }
        iVar3 = (**(code **)(*param_2 + 0x60))(piVar1,param_3,local_c);
        if ((iVar3 != 0xd) && (iVar3 != 10)) {
          (**(code **)(*piVar1 + 0x74))(iVar3,in_ECX[1],&local_28);
          local_8 = local_28 + local_8;
          local_38 = local_24;
          local_34 = local_1c;
          (**(code **)(*in_ECX + 0x54))(local_40,&local_28,&local_8,&local_10);
          thunk_FUN_004aa967(local_40,param_5);
          local_c8 = 0;
          local_b4 = 0;
          local_bc = 6;
          local_b8 = 2;
          cVar2 = FUN_00900f99(piVar1,iVar3,in_ECX[1],local_c,local_cc);
          if (cVar2 == '\0') {
            return;
          }
          local_8 = local_20 + local_24 + local_8;
        }
      }
      if (local_2c == 0) {
        return;
      }
      local_8 = 0.0;
      local_c = (int)param_1;
      local_10 = local_14 * 1.5 + local_10;
    }
    else if (local_2c != 0xd) {
      (**(code **)(*piVar1 + 0x74))(local_2c,in_ECX[1],&local_28);
      local_8 = local_20 + local_24 + local_28 + local_8;
    }
    param_1 = (int *)((int)param_1 + 1);
  } while( true );
}


