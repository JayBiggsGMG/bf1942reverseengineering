// Function: FUN_0079ff00
// Address: 0079ff00


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_0079ff00(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar2 = *param_2 - *param_1;
  fVar3 = param_2[1] - param_1[1];
  if ((fVar2 == _DAT_008c41ac) || (fVar3 == _DAT_008c41ac)) {
    *param_5 = *param_4;
    param_5[1] = param_4[1];
  }
  else {
    fVar1 = param_3[1];
    fVar6 = -*param_3;
    fVar4 = -(fVar1 * *param_4 + fVar6 * param_4[1]);
    fVar5 = fVar6 * param_1[1] + fVar1 * *param_1 + fVar4;
    fVar4 = fVar6 * param_2[1] + fVar1 * *param_2 + fVar4;
    if (param_3[1] <= _DAT_008c41ac) {
      if (((param_3[1] < _DAT_008c41ac) &&
          (fVar1 = -(fVar5 / (fVar1 * fVar2)), _DAT_008c41ac <= fVar1)) &&
         (fVar1 < _DAT_008c53c8 != (fVar1 == _DAT_008c53c8))) {
        *param_5 = *param_1;
        param_5[1] = param_1[1];
        *param_5 = fVar1 * fVar2 + *param_5;
        return;
      }
    }
    else {
      fVar1 = fVar4 / (fVar1 * fVar2);
      if ((_DAT_008c41ac <= fVar1) && (fVar1 < _DAT_008c53c8 != (fVar1 == _DAT_008c53c8))) {
        *param_5 = *param_2;
        param_5[1] = param_2[1];
        *param_5 = *param_5 - fVar1 * fVar2;
        return;
      }
    }
    if (_DAT_008c41ac <= *param_3) {
      if (((_DAT_008c41ac < *param_3) && (fVar4 = fVar4 / (fVar6 * fVar3), _DAT_008c41ac <= fVar4))
         && (fVar4 < _DAT_008c53c8 != (fVar4 == _DAT_008c53c8))) {
        *param_5 = *param_2;
        param_5[1] = param_2[1];
        param_5[1] = param_5[1] - fVar4 * fVar3;
        return;
      }
    }
    else {
      fVar2 = -(fVar5 / (fVar6 * fVar3));
      if ((_DAT_008c41ac <= fVar2) && (fVar2 < _DAT_008c53c8 != (fVar2 == _DAT_008c53c8))) {
        *param_5 = *param_1;
        param_5[1] = param_1[1];
        param_5[1] = fVar2 * fVar3 + param_5[1];
        return;
      }
    }
  }
  return;
}


