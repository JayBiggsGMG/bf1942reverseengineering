// Function: FUN_007a9810
// Address: 007a9810


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __fastcall
FUN_007a9810(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((((*param_1 <= *param_4) && (*param_4 <= *param_2)) && (param_1[1] <= param_4[1])) &&
     (param_4[1] <= param_2[1])) {
    fVar2 = *param_2 - *param_1;
    fVar3 = param_2[1] - param_1[1];
    if ((fVar2 == _DAT_008c41ac) || (fVar3 == _DAT_008c41ac)) {
      *param_5 = *param_4;
      param_5[1] = param_4[1];
      return 1;
    }
    fVar1 = param_3[1];
    fVar4 = -*param_3;
    fVar5 = -(fVar4 * param_4[1] + fVar1 * *param_4);
    fVar6 = fVar4 * param_1[1] + fVar1 * *param_1 + fVar5;
    fVar5 = fVar1 * *param_2 + fVar4 * param_2[1] + fVar5;
    if (param_3[1] <= _DAT_008c41ac) {
      if (((param_3[1] < _DAT_008c41ac) &&
          (fVar1 = -(fVar6 / (fVar1 * fVar2)), _DAT_008c41ac <= fVar1)) && (fVar1 < _DAT_008c53c8))
      {
        *param_5 = *param_1;
        param_5[1] = param_1[1];
        *param_5 = fVar1 * fVar2 + *param_5;
        return 1;
      }
    }
    else {
      fVar1 = fVar5 / (fVar1 * fVar2);
      if ((_DAT_008c41ac <= fVar1) && (fVar1 < _DAT_008c53c8)) {
        *param_5 = *param_2;
        param_5[1] = param_2[1];
        *param_5 = *param_5 - fVar1 * fVar2;
        return 1;
      }
    }
    if (_DAT_008c41ac <= *param_3) {
      if (((_DAT_008c41ac < *param_3) && (fVar5 = fVar5 / (fVar4 * fVar3), _DAT_008c41ac <= fVar5))
         && (fVar5 < _DAT_008c53c8 != (fVar5 == _DAT_008c53c8))) {
        *param_5 = *param_2;
        param_5[1] = param_2[1];
        param_5[1] = param_5[1] - fVar5 * fVar3;
        return 1;
      }
    }
    else {
      fVar2 = -(fVar6 / (fVar4 * fVar3));
      if ((_DAT_008c41ac <= fVar2) && (fVar2 < _DAT_008c53c8 != (fVar2 == _DAT_008c53c8))) {
        *param_5 = *param_1;
        param_5[1] = param_1[1];
        param_5[1] = fVar2 * fVar3 + param_5[1];
        return 1;
      }
    }
  }
  return 0;
}


