// Function: FUN_00681540
// Address: 00681540


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00681540(int param_1,int param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fStack_14;
  float fStack_10;
  float fStack_8;
  
  (**(code **)(*DAT_009a945c + 0x1c))(param_2,param_3);
  iVar3 = (**(code **)(*DAT_009a945c + 0x1c))(param_2 + 1);
  pfVar1 = *(float **)(param_1 + 0xcc);
  fVar4 = ((float)iVar3 - fStack_8) * *(float *)(param_1 + 200);
  iVar3 = (**(code **)(*DAT_009a945c + 0x1c))(param_2,(int)param_3 + 1);
  fVar2 = ((float)iVar3 - fStack_10) * *(float *)(param_1 + 200);
  *pfVar1 = _DAT_008c41ac * fVar2 - param_3 * fStack_14;
  pfVar1[1] = fVar4 * fStack_14;
  pfVar1[2] = param_3 * _DAT_008c41ac - fVar2 * fVar4;
  FUN_0040e2d0();
  return;
}


