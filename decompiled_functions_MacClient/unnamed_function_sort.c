/*
 * Program: Battlefield 1942
 * Function: std::sort<unsigned_int*>
 * Entry: 00847c9c
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::sort<unsigned int*>(unsigned int*, unsigned int*) */

void std::sort<unsigned_int*>(uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint *puVar7;
  uint *puVar8;
  longlong lVar9;
  uint uVar10;
  __binder2nd_const_ref local_48 [4];
  uint *local_44;
  uint *local_3c;
  unary_negate auStack_38 [12];
  uint *local_2c;
  
  while( true ) {
    uVar4 = (int)param_2 - (int)param_1;
    uVar4 = ((int)uVar4 >> 2) + (uint)((int)uVar4 < 0 && (uVar4 & 3) != 0);
    if ((int)uVar4 < 2) {
      return;
    }
    if ((int)uVar4 < 0x15) break;
    uVar6 = (ulonglong)sort<unsigned_int*>(unsigned_int*,unsigned_int*)::shuffle;
    iVar1 = (int)sort<unsigned_int*>(unsigned_int*,unsigned_int*)::shuffle / 5;
    iVar2 = (int)sort<unsigned_int*>(unsigned_int*,unsigned_int*)::shuffle >> 0x1f;
    uVar5 = sort<unsigned_int*>(unsigned_int*,unsigned_int*)::shuffle >> 0x1f;
    lVar9 = uVar6 + 1;
    if (4 < (int)lVar9) {
      lVar9 = -4;
    }
    uVar10 = (uint)lVar9;
    uVar3 = uVar4 * 3;
    sort<unsigned_int*>(unsigned_int*,unsigned_int*)::shuffle = uVar10 + 1;
    if (4 < (int)sort<unsigned_int*>(unsigned_int*,unsigned_int*)::shuffle) {
      sort<unsigned_int*>(unsigned_int*,unsigned_int*)::shuffle = 0xfffffffc;
    }
    puVar8 = param_2 + -1;
    __sort132<unsigned_int*>
              ((uint *)((int)param_1 +
                       (int)(((longlong)((int)uVar4 >> 2) +
                              (ulonglong)((int)uVar4 < 0 && (uVar4 & 3) != 0) +
                              uVar6 + ((longlong)(iVar1 + iVar2) + (ulonglong)uVar5) * -5 &
                             0xffffffff) << 2)),
               (uint *)((int)param_1 +
                       (int)(((longlong)((int)uVar3 >> 2) +
                              (ulonglong)((int)uVar3 < 0 && (uVar3 & 3) != 0) +
                              lVar9 + ((longlong)((int)uVar10 / 5 + ((int)uVar10 >> 0x1f)) +
                                      (ulonglong)(uVar10 >> 0x1f)) * -5 & 0xffffffff) << 2)),puVar8)
    ;
    local_44 = puVar8;
    puVar7 = __partition_const_ref<unsigned_int*,std::__binder2nd_const_ref<std::less<unsigned_int>>>
                       (param_1,puVar8,local_48);
    if (puVar7 == param_1) {
      uVar4 = *puVar7;
      *puVar7 = *puVar8;
      *puVar8 = uVar4;
      local_3c = param_1;
      local_2c = param_1;
      param_1 = __partition_const_ref<unsigned_int*,std::unary_negate<std::__binder1st_const_ref<std::less<unsigned_int>>>>
                          (puVar7 + 1,param_2,auStack_38);
    }
    else {
      uVar4 = (int)puVar7 - (int)param_1;
      uVar5 = (int)param_2 - (int)puVar7;
      if ((int)(((int)uVar4 >> 2) + (uint)((int)uVar4 < 0 && (uVar4 & 3) != 0)) <
          (int)(((int)uVar5 >> 2) + (uint)((int)uVar5 < 0 && (uVar5 & 3) != 0))) {
        sort<unsigned_int*>(param_1,puVar7);
        param_1 = puVar7;
      }
      else {
        sort<unsigned_int*>(puVar7,param_2);
        param_2 = puVar7;
      }
    }
  }
  __selection_sort<unsigned_int*>(param_1,param_2);
  return;
}


