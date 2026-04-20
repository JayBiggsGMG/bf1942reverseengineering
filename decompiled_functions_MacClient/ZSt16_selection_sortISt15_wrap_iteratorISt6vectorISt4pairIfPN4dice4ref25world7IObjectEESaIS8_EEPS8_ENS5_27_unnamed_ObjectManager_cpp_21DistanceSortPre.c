/*
 * Program: Battlefield 1942
 * Function: __ZSt16__selection_sortISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27@unnamed@ObjectManager_cpp@21DistanceSortPredicateEEvT_SP_T0_
 * Entry: 00833cb0
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x00833cd4) */

void __ZSt16__selection_sortISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27_unnamed_ObjectManager_cpp_21DistanceSortPredicateEEvT_SP_T0_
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


