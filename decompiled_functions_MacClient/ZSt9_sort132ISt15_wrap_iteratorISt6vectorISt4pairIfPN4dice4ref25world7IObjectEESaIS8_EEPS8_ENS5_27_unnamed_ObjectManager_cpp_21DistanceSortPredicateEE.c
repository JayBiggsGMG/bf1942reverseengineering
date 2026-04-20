/*
 * Program: Battlefield 1942
 * Function: __ZSt9__sort132ISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27@unnamed@ObjectManager_cpp@21DistanceSortPredicateEEvT_SP_SP_T0_
 * Entry: 00833bc0
 * Naming: semantic
 */


void __ZSt9__sort132ISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27_unnamed_ObjectManager_cpp_21DistanceSortPredicateEEvT_SP_SP_T0_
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


