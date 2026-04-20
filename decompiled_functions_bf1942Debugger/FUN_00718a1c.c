/*
 * Program: BF1942_r.exe
 * Function: FUN_00718a1c
 * Entry: 00718a1c
 * Naming: address-based
 */


undefined4 FUN_00718a1c(float *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float *extraout_ECX;
  float *pfVar6;
  float *extraout_ECX_00;
  float fVar7;
  
  pfVar2 = param_1;
  uVar3 = FUN_00718593(*param_1,param_1[2]);
  fVar7 = param_2[2];
  param_1 = (float *)*param_2;
  do {
    uVar4 = FUN_00718593(param_1,fVar7);
    pfVar6 = extraout_ECX;
    while( true ) {
      if ((uVar3 == 0) && (uVar4 == 0)) {
        return 1;
      }
      if ((uVar3 & uVar4) != 0) {
        return 0;
      }
      uVar5 = uVar4;
      if (uVar3 != 0) {
        uVar5 = uVar3;
      }
      if ((uVar5 & 1) == 0) {
        if ((uVar5 & 8) == 0) {
          if ((uVar5 & 4) == 0) {
            param_1 = (float *)*pfVar6;
            fVar7 = *pfVar6 - *pfVar2;
            fVar1 = param_2[2] - pfVar2[2];
          }
          else {
            param_1 = (float *)pfVar6[1];
            fVar7 = param_2[2] - pfVar2[2];
            fVar1 = pfVar6[1] - *pfVar2;
          }
          fVar7 = (fVar1 * fVar7) / (*param_2 - *pfVar2) + pfVar2[2];
        }
        else {
          param_1 = (float *)(((*param_2 - *pfVar2) * (pfVar6[2] - pfVar2[2])) /
                              (param_2[2] - pfVar2[2]) + *pfVar2);
          fVar7 = pfVar6[2];
        }
      }
      else {
        param_1 = (float *)(((*param_2 - *pfVar2) * (pfVar6[3] - pfVar2[2])) /
                            (param_2[2] - pfVar2[2]) + *pfVar2);
        fVar7 = pfVar6[3];
      }
      if (uVar5 != uVar3) break;
      *pfVar2 = (float)param_1;
      pfVar2[2] = fVar7;
      uVar3 = FUN_00718593(param_1,fVar7);
      pfVar6 = extraout_ECX_00;
    }
    *param_2 = (float)param_1;
    param_2[2] = fVar7;
  } while( true );
}


