/*
 * Program: Battlefield 1942
 * Function: __ZSt4sortISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27@unnamed@ObjectManager_cpp@21DistanceSortPredicateEEvT_SP_T0_
 * Entry: 00833330
 * Naming: semantic
 */


void __ZSt4sortISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27_unnamed_ObjectManager_cpp_21DistanceSortPredicateEEvT_SP_T0_
               (float *param_1,float *param_2,undefined4 param_3)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 uStack00000020;
  
  uStack00000020 = param_3;
  do {
    pfVar8 = param_1;
    uVar2 = (int)param_2 - (int)pfVar8;
    uVar2 = ((int)uVar2 >> 3) + (uint)((int)uVar2 < 0 && (uVar2 & 7) != 0);
    if ((int)uVar2 < 2) {
      return;
    }
    if ((int)uVar2 < 0x15) {
      __ZSt16__selection_sortISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27_unnamed_ObjectManager_cpp_21DistanceSortPredicateEEvT_SP_T0_
                (pfVar8,param_2,uStack00000020);
      return;
    }
    iVar7 = __ZZSt4sortISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27_unnamed_ObjectManager_cpp_21DistanceSortPredicateEEvT_SP_T0_E7shuffle_0
            % 5;
    iVar4 = __ZZSt4sortISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27_unnamed_ObjectManager_cpp_21DistanceSortPredicateEEvT_SP_T0_E7shuffle_0
            + 1;
    if (4 < iVar4) {
      iVar4 = -4;
    }
    uVar3 = uVar2 * 3;
    __ZZSt4sortISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27_unnamed_ObjectManager_cpp_21DistanceSortPredicateEEvT_SP_T0_E7shuffle_0
         = iVar4 + 1;
    if (4 < 
        __ZZSt4sortISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27_unnamed_ObjectManager_cpp_21DistanceSortPredicateEEvT_SP_T0_E7shuffle_0
       ) {
      __ZZSt4sortISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27_unnamed_ObjectManager_cpp_21DistanceSortPredicateEEvT_SP_T0_E7shuffle_0
           = -4;
    }
    pfVar9 = param_2 + -2;
    __ZSt9__sort132ISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27_unnamed_ObjectManager_cpp_21DistanceSortPredicateEEvT_SP_SP_T0_
              (pfVar8 + (((int)uVar2 >> 2) + (uint)((int)uVar2 < 0 && (uVar2 & 3) != 0) + iVar7) * 2
               ,pfVar8 + (((int)uVar3 >> 2) + (uint)((int)uVar3 < 0 && (uVar3 & 3) != 0) + iVar4 % 5
                         ) * 2,pfVar9,uStack00000020);
    for (param_1 = pfVar8; pfVar5 = pfVar9, *param_1 < param_2[-2]; param_1 = param_1 + 2) {
    }
    do {
      pfVar6 = pfVar5;
      pfVar5 = pfVar6 + -2;
      if (param_1 == pfVar5) break;
    } while (param_2[-2] <= *pfVar5);
    if (param_1 < pfVar5) {
      fVar1 = *param_1;
      *param_1 = *pfVar5;
      *pfVar5 = fVar1;
      fVar1 = param_1[1];
      param_1[1] = pfVar6[-1];
      param_1 = param_1 + 2;
      pfVar6[-1] = fVar1;
      while( true ) {
        for (; *param_1 < *pfVar9; param_1 = param_1 + 2) {
        }
        do {
          pfVar6 = pfVar5;
          pfVar5 = pfVar6 + -2;
        } while (*pfVar9 <= *pfVar5);
        if (-1 < (int)pfVar5 << (int)LZCOUNT((uint)pfVar5 ^ (uint)param_1)) break;
        fVar1 = *param_1;
        *param_1 = *pfVar5;
        *pfVar5 = fVar1;
        fVar1 = param_1[1];
        param_1[1] = pfVar6[-1];
        param_1 = param_1 + 2;
        pfVar6[-1] = fVar1;
      }
    }
    if (param_1 == pfVar8) {
      fVar1 = *param_1;
      pfVar5 = param_2 + -2;
      *param_1 = *pfVar9;
      *pfVar9 = fVar1;
      fVar1 = param_1[1];
      param_1[1] = param_2[-1];
      param_1 = param_1 + 2;
      param_2[-1] = fVar1;
      if (param_2[-2] <= *pfVar8) {
        for (; (param_1 != param_2 && (*param_1 <= *pfVar8)); param_1 = param_1 + 2) {
        }
        if (param_1 < pfVar5) {
          fVar1 = *param_1;
          *param_1 = *pfVar5;
          *pfVar5 = fVar1;
          fVar1 = param_1[1];
          param_1[1] = param_2[-1];
          param_2[-1] = fVar1;
        }
      }
      if (param_1 < pfVar5) {
        while( true ) {
          for (; *param_1 <= *pfVar8; param_1 = param_1 + 2) {
          }
          do {
            pfVar9 = pfVar5;
            pfVar5 = pfVar9 + -2;
          } while (*pfVar8 < *pfVar5);
          if (-1 < (int)pfVar5 << (int)LZCOUNT((uint)pfVar5 ^ (uint)param_1)) break;
          fVar1 = *param_1;
          *param_1 = *pfVar5;
          *pfVar5 = fVar1;
          fVar1 = param_1[1];
          param_1[1] = pfVar9[-1];
          param_1 = param_1 + 2;
          pfVar9[-1] = fVar1;
        }
      }
    }
    else {
      uVar2 = (int)param_1 - (int)pfVar8;
      uVar3 = (int)param_2 - (int)param_1;
      if ((int)(((int)uVar2 >> 3) + (uint)((int)uVar2 < 0 && (uVar2 & 7) != 0)) <
          (int)(((int)uVar3 >> 3) + (uint)((int)uVar3 < 0 && (uVar3 & 7) != 0))) {
        __ZSt4sortISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27_unnamed_ObjectManager_cpp_21DistanceSortPredicateEEvT_SP_T0_
                  (pfVar8,param_1,uStack00000020);
      }
      else {
        __ZSt4sortISt15__wrap_iteratorISt6vectorISt4pairIfPN4dice4ref25world7IObjectEESaIS8_EEPS8_ENS5_27_unnamed_ObjectManager_cpp_21DistanceSortPredicateEEvT_SP_T0_
                  (param_1,param_2,uStack00000020);
        param_2 = param_1;
        param_1 = pfVar8;
      }
    }
  } while( true );
}


