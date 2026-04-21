// Function: FUN_0056b1e0
// Address: 0056b1e0


int __thiscall FUN_0056b1e0(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *local_8;
  undefined4 local_4;
  
  piVar4 = param_2;
  fVar1 = (float)param_2[6] - **(float **)(param_1 + 0x14);
  fVar3 = (float)param_2[8] - (*(float **)(param_1 + 0x14))[2];
  fVar2 = *(float *)(param_1 + 0x18) + (float)param_2[9];
  if (fVar2 * fVar2 < fVar1 * fVar1 + fVar3 * fVar3) {
    return 0;
  }
  piVar7 = param_2 + 2;
  if ((param_2[2] != 0) && (*(float *)(param_1 + 0x18) < (float)param_2[9])) {
    iVar6 = 0;
    param_2 = (int *)0x4;
    do {
      iVar5 = FUN_0056b1e0(*piVar7);
      iVar6 = iVar6 + iVar5;
      piVar7 = piVar7 + 1;
      param_2 = (int *)((int)param_2 + -1);
    } while (param_2 != (int *)0x0);
    *piVar4 = *piVar4 + iVar6;
    return iVar6;
  }
  FUN_005aa3f0(param_1 + 0x10);
  local_4 = 0;
  if ((undefined4 *)param_2[0xb] != (undefined4 *)0x0) {
    local_4 = *(undefined4 *)param_2[0xb];
  }
  local_8 = param_2;
  FUN_00748810(&local_8);
  *param_2 = *param_2 + 1;
  return 1;
}


