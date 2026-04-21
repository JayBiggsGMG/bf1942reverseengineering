// Function: FUN_0053fc30
// Address: 0053fc30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0053fc30(int *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  
  iVar4 = (**(code **)(*param_1 + 0x1c))();
  fVar1 = *(float *)(iVar4 + 0xc);
  fVar2 = *(float *)(iVar4 + 0x10);
  fVar3 = *(float *)(iVar4 + 0x14);
  pfVar5 = (float *)(**(code **)(*param_1 + 0x1c))();
  fVar1 = fVar1 - *pfVar5;
  fVar2 = fVar2 - pfVar5[1];
  fVar3 = fVar3 - pfVar5[2];
  fVar3 = fVar3 * fVar3;
  fVar2 = fVar2 * fVar2;
  *param_4 = (fVar3 + fVar2) * _DAT_008dbe40;
  fVar1 = fVar1 * fVar1;
  *param_3 = (fVar3 + fVar1) * _DAT_008dbe40;
  *param_2 = (fVar1 + fVar2) * _DAT_008dbe40;
  return;
}


