// Function: FUN_0056c660
// Address: 0056c660


int * FUN_0056c660(int *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  iVar1 = *param_1;
  fVar2 = *(float *)(param_2 + 0xc) - *(float *)(iVar1 + 0xc);
  fVar6 = *(float *)(param_2 + 0x10) - *(float *)(iVar1 + 0x10);
  fVar5 = *(float *)(param_2 + 0x14) - *(float *)(iVar1 + 0x14);
  iVar1 = param_1[1];
  fVar4 = *(float *)(param_2 + 0xc) - *(float *)(iVar1 + 0xc);
  fVar3 = *(float *)(param_2 + 0x10) - *(float *)(iVar1 + 0x10);
  fVar7 = *(float *)(param_2 + 0x14) - *(float *)(iVar1 + 0x14);
  if (fVar4 * fVar4 + fVar3 * fVar3 + fVar7 * fVar7 <= fVar2 * fVar2 + fVar6 * fVar6 + fVar5 * fVar5
     ) {
    param_1 = param_1 + 1;
  }
  return param_1;
}


