// Function: FUN_00564470
// Address: 00564470


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00564470(int param_1,float param_2,uint param_3)

{
  float fVar1;
  
  if ((param_3 & 4) == 0) {
    if (*(int *)(param_1 + 0x168) != -0x40800000) {
      fVar1 = *(float *)(param_1 + 0x168) - param_2;
      *(float *)(param_1 + 0x168) = fVar1;
      if (fVar1 < _DAT_008c41ac != (fVar1 == _DAT_008c41ac)) {
        FUN_00564260();
      }
    }
    FUN_0057d010(param_2,param_3);
  }
  return;
}


