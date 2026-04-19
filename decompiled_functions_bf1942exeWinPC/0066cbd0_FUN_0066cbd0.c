// Function: FUN_0066cbd0
// Address: 0066cbd0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0066cbd0(float *param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  undefined4 in_EAX;
  
  fVar1 = (float)param_3 / (float)(param_2 + -1);
  fVar1 = (fVar1 + fVar1) - _DAT_008c53c8;
  fVar2 = (float)param_4 / (float)(param_2 + -1);
  fVar2 = (fVar2 + fVar2) - _DAT_008c53c8;
  switch(in_EAX) {
  case 0:
    *param_1 = 1.0;
    param_1[1] = -fVar2;
    param_1[2] = -fVar1;
    FUN_0040e2d0();
    return;
  case 1:
    *param_1 = -1.0;
    param_1[1] = -fVar2;
    param_1[2] = fVar1;
    FUN_0040e2d0();
    return;
  case 2:
    *param_1 = fVar1;
    param_1[1] = 1.0;
    param_1[2] = fVar2;
    FUN_0040e2d0();
    return;
  case 3:
    *param_1 = fVar1;
    param_1[1] = -1.0;
    param_1[2] = -fVar2;
    FUN_0040e2d0();
    return;
  case 4:
    *param_1 = fVar1;
    param_1[2] = 1.0;
    param_1[1] = -fVar2;
    FUN_0040e2d0();
    return;
  case 5:
    param_1[2] = -1.0;
    *param_1 = -fVar1;
    param_1[1] = -fVar2;
    FUN_0040e2d0();
    return;
  default:
    FUN_0040e2d0();
    return;
  }
}


