/*
 * Program: BF1942_r.exe
 * Function: FUN_00604bfe
 * Entry: 00604bfe
 * Naming: address-based
 */


void FUN_00604bfe(float *param_1,float *param_2,float param_3)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uVar6;
  
  pfVar1 = param_1;
  param_3 = 1.0 / param_3;
  fVar5 = (float10)thunk_FUN_004273e3((param_1[2] - param_2[2]) * (param_1[2] - param_2[2]) +
                                      (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
                                      (*param_1 - *param_2) * (*param_1 - *param_2));
  fVar5 = fVar5 * (float10)param_3;
  iVar4 = 0;
  if (DAT_00bfde28 != '\0') {
    iVar4 = 1;
    if ((float10)(1 << ((char)DAT_00bfde48 - 1U & 0x1f)) <= fVar5) {
      if ((float10)(1 << ((char)DAT_00bfde44 - 1U & 0x1f)) <= fVar5) {
        if ((float10)(1 << ((char)DAT_00bfde40 - 1U & 0x1f)) <= fVar5) {
          iVar4 = 0;
        }
      }
      else {
        iVar4 = 2;
      }
    }
    else {
      iVar4 = 3;
    }
  }
  param_1 = (float *)iVar4;
  FUN_006035fe(&param_1,2);
  if (iVar4 == 0) {
    FUN_00603d41(pfVar1);
  }
  else {
    uVar6 = *(undefined4 *)(&DAT_00bfde3c + iVar4 * 4);
    uVar3 = uVar6;
    uVar2 = FUN_00921ea8(uVar6);
    FUN_00603ae9(uVar2,uVar3);
    uVar3 = uVar6;
    uVar2 = FUN_00921ea8(uVar6);
    FUN_00603ae9(uVar2,uVar3);
    uVar3 = FUN_00921ea8(uVar6);
    FUN_00603ae9(uVar3,uVar6);
  }
  return;
}


