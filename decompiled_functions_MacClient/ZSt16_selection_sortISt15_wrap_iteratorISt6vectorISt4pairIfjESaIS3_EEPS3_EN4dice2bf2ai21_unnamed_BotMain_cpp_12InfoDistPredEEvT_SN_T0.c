/*
 * Program: Battlefield 1942
 * Function: __ZSt16__selection_sortISt15__wrap_iteratorISt6vectorISt4pairIfjESaIS3_EEPS3_EN4dice2bf2ai21@unnamed@BotMain_cpp@12InfoDistPredEEvT_SN_T0_
 * Entry: 008e5508
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x008e552c) */

void __ZSt16__selection_sortISt15__wrap_iteratorISt6vectorISt4pairIfjESaIS3_EEPS3_EN4dice2bf2ai21_unnamed_BotMain_cpp_12InfoDistPredEEvT_SN_T0_
               (float *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  ulonglong uVar4;
  
  if (param_1 == param_2) {
    return;
  }
  if (param_2 + -2 <= param_1) {
    return;
  }
  uVar4 = ((ulonglong)(uint)((int)param_2 + (-1 - (int)param_1)) << 0x20) >> 0x23;
  do {
    pfVar3 = param_1;
    pfVar2 = param_1;
    if (param_1 != param_2) {
      while (pfVar2 = pfVar2 + 2, pfVar2 != param_2) {
        if (*pfVar2 < *pfVar3) {
          pfVar3 = pfVar2;
        }
      }
    }
    if (pfVar3 != param_1) {
      fVar1 = *pfVar3;
      *pfVar3 = *param_1;
      *param_1 = fVar1;
      fVar1 = pfVar3[1];
      pfVar3[1] = param_1[1];
      param_1[1] = fVar1;
    }
    param_1 = param_1 + 2;
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  return;
}


