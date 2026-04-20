/*
 * Program: BF1942_r.exe
 * Function: FUN_007343ff
 * Entry: 007343ff
 * Naming: address-based
 */


void FUN_007343ff(float *param_1,float *param_2,float *param_3,int param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  float *in_ECX;
  float *in_EDX;
  int iVar3;
  double local_1dc [16];
  double local_15c [16];
  double local_dc;
  double local_d4;
  double local_cc;
  undefined8 local_c4;
  double local_bc;
  double local_b4;
  double local_ac;
  undefined8 local_a4;
  double local_9c;
  double local_94;
  double local_8c;
  undefined8 local_84;
  double local_7c;
  double local_74;
  double local_6c;
  undefined8 local_64;
  double local_5c;
  double local_54;
  double local_4c;
  undefined8 local_44;
  undefined8 local_3c;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  local_24 = 0;
  local_1c = 0;
  local_14 = 0;
  local_c = 0x3ff0000000000000;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  local_2c = 0x3ff0000000000000;
  local_5c = (double)*in_ECX;
  local_54 = (double)in_ECX[1];
  local_4c = (double)in_ECX[2];
  local_bc = (double)*param_3;
  local_b4 = (double)param_3[1];
  local_ac = (double)param_3[2];
  local_a4 = 0x3ff0000000000000;
  local_7c = (double)*param_2;
  local_74 = (double)param_2[1];
  local_6c = (double)param_2[2];
  local_64 = 0x3ff0000000000000;
  local_dc = (double)*param_1;
  local_d4 = (double)param_1[1];
  local_cc = (double)param_1[2];
  local_c4 = 0x3ff0000000000000;
  local_9c = (double)*in_EDX;
  local_94 = (double)in_EDX[1];
  local_8c = (double)in_EDX[2];
  local_84 = 0x3ff0000000000000;
  FUN_00733f5a(&local_7c,&local_bc,&local_5c,0,&local_24,&local_44);
  FUN_00733e97();
  FUN_00767944(local_15c);
  FUN_00733e97();
  FUN_00767944(local_1dc);
  param_4 = param_4 - (int)param_5;
  iVar1 = 0;
  do {
    iVar3 = 4;
    iVar2 = iVar1;
    do {
      iVar1 = iVar2 + 8;
      *(float *)(param_4 + (int)param_5) = (float)*(double *)((int)local_15c + iVar2);
      *param_5 = (float)*(double *)((int)local_1dc + iVar2);
      param_5 = param_5 + 1;
      iVar3 = iVar3 + -1;
      iVar2 = iVar1;
    } while (iVar3 != 0);
  } while (iVar1 < 0x80);
  return;
}


