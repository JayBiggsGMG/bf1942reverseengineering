// Function: FUN_0071f390
// Address: 0071f390


float10 __fastcall
FUN_0071f390(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float local_4;
  
  piVar1 = DAT_00a89778;
  iVar2 = 0;
  local_4 = 1.0;
  pfVar3 = param_2;
  do {
    fVar4 = (float10)(**(code **)(*piVar1 + 0x78))(iVar2);
    iVar2 = iVar2 + 1;
    fVar4 = fVar4 * (float10)*(int *)((int)pfVar3 + (param_5 - (int)param_2)) * (float10)*pfVar3;
    local_4 = (float)(fVar4 * fVar4 + (float10)local_4);
    pfVar3 = pfVar3 + 1;
  } while (iVar2 < 6);
  return (float10)local_4;
}


