// Function: FUN_0066d780
// Address: 0066d780


int __thiscall FUN_0066d780(int param_1,uint param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar3 = param_2;
  if (*(int *)(param_1 + 4) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  }
  if (*(int *)(param_2 + 4) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2;
    if (uVar6 < uVar5) {
      FUN_004afba0(uVar5,0);
      uVar4 = 0;
      if (3 < (int)uVar6) {
        param_2 = 3;
        do {
          *(float *)(*(int *)(param_1 + 4) + uVar4 * 4) =
               *(float *)(*(int *)(iVar3 + 4) + uVar4 * 4) +
               *(float *)(*(int *)(param_1 + 4) + uVar4 * 4);
          *(float *)(*(int *)(param_1 + 4) + 4 + uVar4 * 4) =
               *(float *)(*(int *)(iVar3 + 4) + 4 + uVar4 * 4) +
               *(float *)(*(int *)(param_1 + 4) + 4 + uVar4 * 4);
          *(float *)(*(int *)(param_1 + 4) + 8 + uVar4 * 4) =
               *(float *)(*(int *)(iVar3 + 4) + 8 + uVar4 * 4) +
               *(float *)(*(int *)(param_1 + 4) + 8 + uVar4 * 4);
          iVar2 = uVar4 * 4;
          pfVar1 = (float *)(*(int *)(param_1 + 4) + 0xc + uVar4 * 4);
          uVar4 = uVar4 + 4;
          *pfVar1 = *(float *)(*(int *)(iVar3 + 4) + 0xc + iVar2) + *pfVar1;
          param_2 = param_2 + 4;
        } while (param_2 < uVar6);
      }
      for (; uVar4 < uVar6; uVar4 = uVar4 + 1) {
        pfVar1 = (float *)(*(int *)(param_1 + 4) + uVar4 * 4);
        *pfVar1 = *(float *)(*(int *)(iVar3 + 4) + uVar4 * 4) + *pfVar1;
      }
      if (uVar5 <= uVar4) {
        return param_1;
      }
      do {
        *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4) =
             *(undefined4 *)(*(int *)(iVar3 + 4) + uVar4 * 4);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
      return param_1;
    }
  }
  uVar4 = 0;
  if (3 < (int)uVar5) {
    param_2 = 3;
    do {
      pfVar1 = (float *)(*(int *)(param_1 + 4) + uVar4 * 4);
      *pfVar1 = *(float *)(*(int *)(iVar3 + 4) + uVar4 * 4) + *pfVar1;
      *(float *)(*(int *)(param_1 + 4) + 4 + uVar4 * 4) =
           *(float *)(*(int *)(iVar3 + 4) + 4 + uVar4 * 4) +
           *(float *)(*(int *)(param_1 + 4) + 4 + uVar4 * 4);
      *(float *)(*(int *)(param_1 + 4) + 8 + uVar4 * 4) =
           *(float *)(*(int *)(iVar3 + 4) + 8 + uVar4 * 4) +
           *(float *)(*(int *)(param_1 + 4) + 8 + uVar4 * 4);
      iVar2 = uVar4 * 4;
      pfVar1 = (float *)(*(int *)(param_1 + 4) + 0xc + uVar4 * 4);
      uVar4 = uVar4 + 4;
      *pfVar1 = *(float *)(*(int *)(iVar3 + 4) + 0xc + iVar2) + *pfVar1;
      param_2 = param_2 + 4;
    } while (param_2 < uVar5);
  }
  for (; uVar4 < uVar5; uVar4 = uVar4 + 1) {
    pfVar1 = (float *)(*(int *)(param_1 + 4) + uVar4 * 4);
    *pfVar1 = *(float *)(*(int *)(iVar3 + 4) + uVar4 * 4) + *pfVar1;
  }
  for (; uVar4 < uVar6; uVar4 = uVar4 + 1) {
    *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4);
  }
  return param_1;
}


