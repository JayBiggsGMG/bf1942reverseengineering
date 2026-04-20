/*
 * Program: BF1942_r.exe
 * Function: FUN_0083c535
 * Entry: 0083c535
 * Naming: address-based
 */


undefined4 FUN_0083c535(int param_1,float *param_2,float param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  if (*(int *)(param_1 + 0xc) == 3) {
    uVar4 = 0;
  }
  else {
    piVar5 = (int *)FUN_0083a4c9(0);
    iVar1 = *piVar5;
    iVar6 = FUN_0083a4c9(0);
    iVar6 = *(int *)(iVar6 + 8);
    fVar2 = *param_2 - (float)iVar1;
    fVar3 = param_2[2] - (float)iVar6;
    if (param_3 * param_3 <= fVar2 * fVar2 + fVar3 * fVar3) {
      iVar7 = *(int *)(param_1 + 8);
      if ((iVar7 != 0) || (iVar7 = 1, 1 < *(uint *)(param_1 + 0x94))) {
        FUN_0083a4c9(iVar7);
        FUN_0084714e();
        if (0.0 <= fVar2 * (0.0 - (float)iVar1) + fVar3 * (0.0 - (float)iVar6)) {
          return 2;
        }
      }
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  return uVar4;
}


