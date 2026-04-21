/*
 * Program: Battlefield 1942
 * Function: std::sort<float*>
 * Entry: 008da0bc
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::sort<float*>(float*, float*) */

void std::sort<float*>(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  float *pfVar8;
  float *pfVar9;
  longlong lVar10;
  uint uVar11;
  __binder2nd_const_ref local_48 [4];
  float *local_44;
  float *local_3c;
  unary_negate auStack_38 [12];
  float *local_2c;
  
  while( true ) {
    uVar5 = (int)param_2 - (int)param_1;
    uVar5 = ((int)uVar5 >> 2) + (uint)((int)uVar5 < 0 && (uVar5 & 3) != 0);
    if ((int)uVar5 < 2) {
      return;
    }
    if ((int)uVar5 < 0x15) break;
    uVar7 = (ulonglong)sort<float*>(float*,float*)::shuffle;
    iVar2 = (int)sort<float*>(float*,float*)::shuffle / 5;
    iVar3 = (int)sort<float*>(float*,float*)::shuffle >> 0x1f;
    uVar6 = sort<float*>(float*,float*)::shuffle >> 0x1f;
    lVar10 = uVar7 + 1;
    if (4 < (int)lVar10) {
      lVar10 = -4;
    }
    uVar11 = (uint)lVar10;
    uVar4 = uVar5 * 3;
    sort<float*>(float*,float*)::shuffle = uVar11 + 1;
    if (4 < (int)sort<float*>(float*,float*)::shuffle) {
      sort<float*>(float*,float*)::shuffle = 0xfffffffc;
    }
    pfVar9 = param_2 + -1;
    __sort132<float*>((float *)((int)param_1 +
                               (int)(((longlong)((int)uVar5 >> 2) +
                                      (ulonglong)((int)uVar5 < 0 && (uVar5 & 3) != 0) +
                                      uVar7 + ((longlong)(iVar2 + iVar3) + (ulonglong)uVar6) * -5 &
                                     0xffffffff) << 2)),
                      (float *)((int)param_1 +
                               (int)(((longlong)((int)uVar4 >> 2) +
                                      (ulonglong)((int)uVar4 < 0 && (uVar4 & 3) != 0) +
                                      lVar10 + ((longlong)((int)uVar11 / 5 + ((int)uVar11 >> 0x1f))
                                               + (ulonglong)(uVar11 >> 0x1f)) * -5 & 0xffffffff) <<
                                    2)),pfVar9);
    local_44 = pfVar9;
    pfVar8 = __partition_const_ref<float*,std::__binder2nd_const_ref<std::less<float>>>
                       (param_1,pfVar9,local_48);
    if (pfVar8 == param_1) {
      fVar1 = *pfVar8;
      *pfVar8 = *pfVar9;
      *pfVar9 = fVar1;
      local_3c = param_1;
      local_2c = param_1;
      param_1 = __partition_const_ref<float*,std::unary_negate<std::__binder1st_const_ref<std::less<float>>>>
                          (pfVar8 + 1,param_2,auStack_38);
    }
    else {
      uVar5 = (int)pfVar8 - (int)param_1;
      uVar6 = (int)param_2 - (int)pfVar8;
      if ((int)(((int)uVar5 >> 2) + (uint)((int)uVar5 < 0 && (uVar5 & 3) != 0)) <
          (int)(((int)uVar6 >> 2) + (uint)((int)uVar6 < 0 && (uVar6 & 3) != 0))) {
        sort<float*>(param_1,pfVar8);
        param_1 = pfVar8;
      }
      else {
        sort<float*>(pfVar8,param_2);
        param_2 = pfVar8;
      }
    }
  }
  __selection_sort<float*>(param_1,param_2);
  return;
}


