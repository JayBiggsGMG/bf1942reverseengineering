// Function: FUN_005bdba0
// Address: 005bdba0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float __thiscall FUN_005bdba0(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  
  iVar1 = *(int *)(param_1 + 0x28);
  *(float *)(param_1 + 0x6c) = param_2;
  fVar4 = param_2;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x9c)) {
    iVar3 = rand();
    fVar2 = (float)(iVar3 % 1000) * param_2 * _DAT_008d5bc4;
    iVar3 = rand();
    fVar4 = (float)(iVar3 / 1000);
    *(float *)(iVar1 + 0x58) = fVar2;
    *(float *)(iVar1 + 0x5c) = (float)(iVar3 % 1000) * param_2 * _DAT_008d5bc4;
  }
  return fVar4;
}


