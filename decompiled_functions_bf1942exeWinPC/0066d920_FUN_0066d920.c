// Function: FUN_0066d920
// Address: 0066d920


int __thiscall FUN_0066d920(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar5 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  if (*(int *)(param_2 + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
  }
  FUN_004afba0(iVar1 + -1 + iVar2,0);
  uVar4 = 0;
  while( true ) {
    if (*(int *)(param_1 + 4) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
    }
    if ((uint)(iVar1 + -1 + iVar2) <= uVar4) break;
    *(undefined4 *)(local_c + uVar4 * 4) = 0;
    uVar4 = uVar4 + 1;
  }
  for (; (*(int *)(param_1 + 4) != 0 &&
         (uVar5 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2))); uVar5 = uVar5 + 1) {
    pfVar3 = (float *)(local_c + uVar5 * 4);
    for (uVar4 = 0;
        (iVar2 = *(int *)(param_2 + 4), iVar2 != 0 &&
        (uVar4 < (uint)(*(int *)(param_2 + 8) - iVar2 >> 2))); uVar4 = uVar4 + 1) {
      *pfVar3 = *(float *)(iVar2 + uVar4 * 4) * *(float *)(*(int *)(param_1 + 4) + uVar5 * 4) +
                *pfVar3;
      pfVar3 = pfVar3 + 1;
    }
  }
  FUN_00544460(local_10);
  if (local_c != 0) {
    FUN_0045bb60(local_c);
  }
  return param_1;
}


