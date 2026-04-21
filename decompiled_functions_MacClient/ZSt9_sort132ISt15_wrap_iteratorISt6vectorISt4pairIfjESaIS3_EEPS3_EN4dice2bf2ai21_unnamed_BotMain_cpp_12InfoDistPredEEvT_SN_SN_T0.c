/*
 * Program: Battlefield 1942
 * Function: __ZSt9__sort132ISt15__wrap_iteratorISt6vectorISt4pairIfjESaIS3_EEPS3_EN4dice2bf2ai21@unnamed@BotMain_cpp@12InfoDistPredEEvT_SN_SN_T0_
 * Entry: 008e5418
 * Naming: semantic
 */


void __ZSt9__sort132ISt15__wrap_iteratorISt6vectorISt4pairIfjESaIS3_EEPS3_EN4dice2bf2ai21_unnamed_BotMain_cpp_12InfoDistPredEEvT_SN_SN_T0_
               (float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = (ulonglong)(LZCOUNT(((uint)(byte)((*param_3 < *param_1) << 3) << 0x1c) >> 0x1f) << 0x20)
          >> 0x25;
  uVar3 = (ulonglong)(LZCOUNT(((uint)(byte)((*param_2 < *param_3) << 3) << 0x1c) >> 0x1f) << 0x20)
          >> 0x25;
  if ((uVar2 != 0) && (uVar3 != 0)) {
    return;
  }
  if ((uVar2 == 0) && (uVar3 == 0)) {
    fVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = fVar1;
    fVar1 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = fVar1;
    return;
  }
  if (*param_2 < *param_1) {
    fVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = fVar1;
    fVar1 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = fVar1;
  }
  if (uVar2 != 0) {
    fVar1 = *param_2;
    *param_2 = *param_3;
    *param_3 = fVar1;
    fVar1 = param_2[1];
    param_2[1] = param_3[1];
    param_3[1] = fVar1;
    return;
  }
  fVar1 = *param_1;
  *param_1 = *param_3;
  *param_3 = fVar1;
  fVar1 = param_1[1];
  param_1[1] = param_3[1];
  param_3[1] = fVar1;
  return;
}


