// Original: smooth
// Cleaned: smooth
// Address: 0x08653A30


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::ScalarMap::smooth(dice::bf::ai::ScalarMap&, unsigned long long, int&) const */

undefined4 dice::bf::ai::ScalarMap::smooth(ScalarMap *param_1,ulonglong param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *in_stack_00000014;
  int local_1b8;
  int local_1a8;
  int local_194;
  timeval local_16c;
  timeval local_164 [42];
  
  if (*(int *)(param_1 + 4) * *(int *)param_1 != 1) {
    if (smooth(dice::bf::ai::ScalarMap&,unsigned_long_long,int&)::ticker == '\0') {
      smooth(dice::bf::ai::ScalarMap&,unsigned_long_long,int&)::ticker = '\x01';
    }
    iVar8 = *in_stack_00000014;
    if (-1 < iVar8) {
      local_1b8 = 1;
      if (iVar8 != 0) {
        local_1b8 = iVar8;
      }
      if (local_1b8 < *(int *)(param_1 + 4) + -1) {
        do {
          gettimeofday(local_164,(__timezone_ptr_t)0x0);
          lVar4 = (longlong)local_164[0].tv_sec;
          lVar5 = __udivdi3(local_164[0].tv_usec,local_164[0].tv_usec >> 0x1f,1000,0);
          fVar6 = _DAT_086ba2e8;
          lVar5 = lVar4 * 1000 + lVar5;
          piVar7 = (int *)((ulonglong)lVar5 >> 0x20);
          if ((param_3 <= piVar7) && ((param_3 < piVar7 || (param_2._4_4_ <= (uint)lVar5)))) {
            *in_stack_00000014 = local_1b8;
            return 0;
          }
          iVar8 = *(int *)param_1;
          if (1 < iVar8 + -1) {
            iVar10 = local_1b8 + -1;
            iVar1 = local_1b8 + 1;
            iVar9 = 1;
            do {
              iVar2 = iVar9 + -1;
              *(undefined4 *)(((int *)param_2)[2] + (local_1b8 * *(int *)param_2 + iVar9) * 4) =
                   *(undefined4 *)(*(int *)(param_1 + 8) + (iVar10 * iVar8 + iVar2) * 4);
              pfVar3 = (float *)(((int *)param_2)[2] + (local_1b8 * *(int *)param_2 + iVar9) * 4);
              *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                            (local_1b8 * *(int *)param_1 + iVar2) * 4);
              pfVar3 = (float *)(((int *)param_2)[2] + (local_1b8 * *(int *)param_2 + iVar9) * 4);
              *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                            (iVar1 * *(int *)param_1 + iVar2) * 4);
              pfVar3 = (float *)(((int *)param_2)[2] + (local_1b8 * *(int *)param_2 + iVar9) * 4);
              *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                            (iVar10 * *(int *)param_1 + iVar9) * 4);
              pfVar3 = (float *)(((int *)param_2)[2] + (local_1b8 * *(int *)param_2 + iVar9) * 4);
              *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                            (local_1b8 * *(int *)param_1 + iVar9) * 4);
              pfVar3 = (float *)(((int *)param_2)[2] + (local_1b8 * *(int *)param_2 + iVar9) * 4);
              iVar2 = iVar9 + 1;
              *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                            (iVar1 * *(int *)param_1 + iVar9) * 4);
              pfVar3 = (float *)(((int *)param_2)[2] + (local_1b8 * *(int *)param_2 + iVar9) * 4);
              *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                            (iVar10 * *(int *)param_1 + iVar2) * 4);
              pfVar3 = (float *)(((int *)param_2)[2] + (local_1b8 * *(int *)param_2 + iVar9) * 4);
              *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                            (local_1b8 * *(int *)param_1 + iVar2) * 4);
              pfVar3 = (float *)(((int *)param_2)[2] + (local_1b8 * *(int *)param_2 + iVar9) * 4);
              *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                            (iVar1 * *(int *)param_1 + iVar2) * 4);
              pfVar3 = (float *)(((int *)param_2)[2] + (local_1b8 * *(int *)param_2 + iVar9) * 4);
              *pfVar3 = *pfVar3 * fVar6;
              iVar8 = *(int *)param_1;
              iVar9 = iVar2;
            } while (iVar2 < iVar8 + -1);
          }
          local_1b8 = local_1b8 + 1;
        } while (local_1b8 < *(int *)(param_1 + 4) + -1);
      }
      *in_stack_00000014 = -1;
      gettimeofday(&local_16c,(__timezone_ptr_t)0x0);
      lVar4 = __udivdi3(local_16c.tv_usec,local_16c.tv_usec >> 0x1f,1000,0);
      lVar4 = (longlong)local_16c.tv_sec * 1000 + lVar4;
      piVar7 = (int *)((ulonglong)lVar4 >> 0x20);
      if ((param_3 <= piVar7) && ((param_3 < piVar7 || (param_2._4_4_ <= (uint)lVar4)))) {
        return 0;
      }
    }
    fVar6 = _DAT_086b8034;
    local_194 = *(int *)param_1;
    if (1 < local_194 + -1) {
      iVar8 = 1;
      do {
        iVar10 = iVar8 * 4;
        *(undefined4 *)(((int *)param_2)[2] + iVar10) =
             *(undefined4 *)(*(int *)(param_1 + 8) + (iVar8 + -1) * 4);
        *(float *)(((int *)param_2)[2] + iVar10) =
             *(float *)(((int *)param_2)[2] + iVar10) +
             *(float *)(*(int *)(param_1 + 8) + (iVar8 + -1 + *(int *)param_1) * 4);
        *(float *)(((int *)param_2)[2] + iVar10) =
             *(float *)(((int *)param_2)[2] + iVar10) +
             *(float *)(*(int *)(param_1 + 8) + iVar8 * 4);
        *(float *)(((int *)param_2)[2] + iVar10) =
             *(float *)(((int *)param_2)[2] + iVar10) +
             *(float *)(*(int *)(param_1 + 8) + (*(int *)param_1 + iVar8) * 4);
        iVar8 = iVar8 + 1;
        *(float *)(((int *)param_2)[2] + iVar10) =
             *(float *)(((int *)param_2)[2] + iVar10) +
             *(float *)(*(int *)(param_1 + 8) + iVar8 * 4);
        *(float *)(((int *)param_2)[2] + iVar10) =
             *(float *)(((int *)param_2)[2] + iVar10) +
             *(float *)(*(int *)(param_1 + 8) + (*(int *)param_1 + iVar8) * 4);
        *(float *)(iVar10 + ((int *)param_2)[2]) = *(float *)(iVar10 + ((int *)param_2)[2]) * fVar6;
        local_194 = *(int *)param_1;
      } while (iVar8 < local_194 + -1);
    }
    fVar6 = _DAT_086b8034;
    iVar8 = 1;
    if (1 < local_194 + -1) {
      do {
        *(undefined4 *)
         (((int *)param_2)[2] + ((*(int *)(param_1 + 4) + -1) * *(int *)param_2 + iVar8) * 4) =
             *(undefined4 *)
              (*(int *)(param_1 + 8) + ((*(int *)(param_1 + 4) + -2) * local_194 + iVar8 + -1) * 4);
        pfVar3 = (float *)(((int *)param_2)[2] +
                          ((*(int *)(param_1 + 4) + -1) * *(int *)param_2 + iVar8) * 4);
        *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                      ((*(int *)(param_1 + 4) + -1) * *(int *)param_1 + iVar8 + -1)
                                      * 4);
        pfVar3 = (float *)(((int *)param_2)[2] +
                          ((*(int *)(param_1 + 4) + -1) * *(int *)param_2 + iVar8) * 4);
        *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                      ((*(int *)(param_1 + 4) + -2) * *(int *)param_1 + iVar8) * 4);
        pfVar3 = (float *)(((int *)param_2)[2] +
                          ((*(int *)(param_1 + 4) + -1) * *(int *)param_2 + iVar8) * 4);
        *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                      ((*(int *)(param_1 + 4) + -1) * *(int *)param_1 + iVar8) * 4);
        iVar10 = iVar8 + 1;
        pfVar3 = (float *)(((int *)param_2)[2] +
                          ((*(int *)(param_1 + 4) + -1) * *(int *)param_2 + iVar8) * 4);
        *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                      ((*(int *)(param_1 + 4) + -2) * *(int *)param_1 + iVar10) * 4)
        ;
        pfVar3 = (float *)(((int *)param_2)[2] +
                          ((*(int *)(param_1 + 4) + -1) * *(int *)param_2 + iVar8) * 4);
        *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                      ((*(int *)(param_1 + 4) + -1) * *(int *)param_1 + iVar10) * 4)
        ;
        pfVar3 = (float *)(((int *)param_2)[2] +
                          ((*(int *)(param_1 + 4) + -1) * *(int *)param_2 + iVar8) * 4);
        *pfVar3 = *pfVar3 * fVar6;
        local_194 = *(int *)param_1;
        iVar8 = iVar10;
      } while (iVar10 < local_194 + -1);
    }
    fVar6 = _DAT_086b8034;
    iVar10 = 1;
    iVar8 = *(int *)(param_1 + 4);
    if (1 < iVar8 + -1) {
      while( true ) {
        *(undefined4 *)(((int *)param_2)[2] + iVar10 * *(int *)param_2 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 8) + local_194 * (iVar10 + -1) * 4);
        pfVar3 = (float *)(((int *)param_2)[2] + iVar10 * *(int *)param_2 * 4);
        *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) + iVar10 * *(int *)param_1 * 4);
        pfVar3 = (float *)(((int *)param_2)[2] + iVar10 * *(int *)param_2 * 4);
        iVar1 = iVar10 + 1;
        *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) + iVar1 * *(int *)param_1 * 4);
        pfVar3 = (float *)(((int *)param_2)[2] + iVar10 * *(int *)param_2 * 4);
        *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) + 4 +
                                      (iVar10 + -1) * *(int *)param_1 * 4);
        pfVar3 = (float *)(((int *)param_2)[2] + iVar10 * *(int *)param_2 * 4);
        *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) + 4 + iVar10 * *(int *)param_1 * 4);
        pfVar3 = (float *)(((int *)param_2)[2] + iVar10 * *(int *)param_2 * 4);
        *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) + 4 + iVar1 * *(int *)param_1 * 4);
        pfVar3 = (float *)(((int *)param_2)[2] + iVar10 * *(int *)param_2 * 4);
        *pfVar3 = *pfVar3 * fVar6;
        iVar8 = *(int *)(param_1 + 4);
        if (iVar8 + -1 <= iVar1) break;
        local_194 = *(int *)param_1;
        iVar10 = iVar1;
      }
    }
    fVar6 = _DAT_086b8034;
    local_1a8 = 1;
    if (1 < iVar8 + -1) {
      do {
        iVar8 = *(int *)param_1;
        *(undefined4 *)(((int *)param_2)[2] + (local_1a8 * *(int *)param_2 + -1 + iVar8) * 4) =
             *(undefined4 *)(*(int *)(param_1 + 8) + ((local_1a8 + -1) * iVar8 + -2 + iVar8) * 4);
        iVar8 = *(int *)param_1;
        pfVar3 = (float *)(((int *)param_2)[2] + (local_1a8 * *(int *)param_2 + -1 + iVar8) * 4);
        *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) + (local_1a8 * iVar8 + -2 + iVar8) * 4)
        ;
        iVar8 = *(int *)param_1;
        iVar10 = local_1a8 + 1;
        pfVar3 = (float *)(((int *)param_2)[2] + (local_1a8 * *(int *)param_2 + -1 + iVar8) * 4);
        *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) + (iVar10 * iVar8 + -2 + iVar8) * 4);
        iVar8 = *(int *)param_1 + -1;
        pfVar3 = (float *)(((int *)param_2)[2] + (local_1a8 * *(int *)param_2 + iVar8) * 4);
        *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                      (*(int *)param_1 * (local_1a8 + -1) + iVar8) * 4);
        iVar8 = *(int *)param_1 + -1;
        pfVar3 = (float *)(((int *)param_2)[2] + (local_1a8 * *(int *)param_2 + iVar8) * 4);
        *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                      (*(int *)param_1 * local_1a8 + iVar8) * 4);
        iVar8 = *(int *)param_1 + -1;
        pfVar3 = (float *)(((int *)param_2)[2] + (local_1a8 * *(int *)param_2 + iVar8) * 4);
        *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                      (*(int *)param_1 * iVar10 + iVar8) * 4);
        pfVar3 = (float *)(((int *)param_2)[2] + -4 +
                          (local_1a8 * *(int *)param_2 + *(int *)param_1) * 4);
        *pfVar3 = *pfVar3 * fVar6;
        local_1a8 = iVar10;
      } while (iVar10 < *(int *)(param_1 + 4) + -1);
    }
    fVar6 = _DAT_08674bac;
    *(undefined4 *)((int *)param_2)[2] = **(undefined4 **)(param_1 + 8);
    *(float *)((int *)param_2)[2] =
         *(float *)((int *)param_2)[2] + *(float *)(*(int *)(param_1 + 8) + *(int *)param_1 * 4);
    *(float *)((int *)param_2)[2] =
         *(float *)((int *)param_2)[2] + *(float *)(*(int *)(param_1 + 8) + 4);
    *(float *)((int *)param_2)[2] =
         *(float *)((int *)param_2)[2] +
         *(float *)(*(int *)(param_1 + 8) + (*(int *)param_1 + 1) * 4);
    *(float *)((int *)param_2)[2] = *(float *)((int *)param_2)[2] * fVar6;
    *(undefined4 *)(((int *)param_2)[2] + -4 + *(int *)param_1 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 8) + -8 + *(int *)param_1 * 4);
    pfVar3 = (float *)(((int *)param_2)[2] + -4 + *(int *)param_1 * 4);
    *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) + -8 + *(int *)param_1 * 8);
    pfVar3 = (float *)(((int *)param_2)[2] + (*(int *)param_1 + -1) * 4);
    *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) + (*(int *)param_1 + -1) * 4);
    iVar8 = *(int *)param_1 + -1;
    pfVar3 = (float *)(((int *)param_2)[2] + iVar8 * 4);
    *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) + (*(int *)param_1 + iVar8) * 4);
    pfVar3 = (float *)(((int *)param_2)[2] + (*(int *)param_1 + -1) * 4);
    *pfVar3 = *pfVar3 * fVar6;
    *(undefined4 *)(((int *)param_2)[2] + (*(int *)(param_1 + 4) + -1) * *(int *)param_2 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 8) + (*(int *)(param_1 + 4) + -2) * *(int *)param_1 * 4)
    ;
    pfVar3 = (float *)(((int *)param_2)[2] + (*(int *)(param_1 + 4) + -1) * *(int *)param_2 * 4);
    *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                  (*(int *)(param_1 + 4) + -1) * *(int *)param_1 * 4);
    pfVar3 = (float *)(((int *)param_2)[2] + (*(int *)(param_1 + 4) + -1) * *(int *)param_2 * 4);
    *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) + 4 +
                                  (*(int *)(param_1 + 4) + -2) * *(int *)param_1 * 4);
    pfVar3 = (float *)(((int *)param_2)[2] + (*(int *)(param_1 + 4) + -1) * *(int *)param_2 * 4);
    *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) + 4 +
                                  (*(int *)(param_1 + 4) + -1) * *(int *)param_1 * 4);
    pfVar3 = (float *)(((int *)param_2)[2] + (*(int *)(param_1 + 4) + -1) * *(int *)param_2 * 4);
    *pfVar3 = *pfVar3 * fVar6;
    iVar8 = *(int *)param_1;
    *(undefined4 *)
     (((int *)param_2)[2] + ((*(int *)(param_1 + 4) + -1) * *(int *)param_2 + -1 + iVar8) * 4) =
         *(undefined4 *)
          (*(int *)(param_1 + 8) + ((*(int *)(param_1 + 4) + -2) * iVar8 + -2 + iVar8) * 4);
    iVar8 = *(int *)param_1;
    pfVar3 = (float *)(((int *)param_2)[2] +
                      ((*(int *)(param_1 + 4) + -1) * *(int *)param_2 + -1 + iVar8) * 4);
    *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                  ((*(int *)(param_1 + 4) + -1) * iVar8 + -2 + iVar8) * 4);
    iVar8 = *(int *)param_1 + -1;
    pfVar3 = (float *)(((int *)param_2)[2] +
                      ((*(int *)(param_1 + 4) + -1) * *(int *)param_2 + iVar8) * 4);
    *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                  ((*(int *)(param_1 + 4) + -2) * *(int *)param_1 + iVar8) * 4);
    iVar8 = *(int *)param_1 + -1;
    pfVar3 = (float *)(((int *)param_2)[2] +
                      ((*(int *)(param_1 + 4) + -1) * *(int *)param_2 + iVar8) * 4);
    *pfVar3 = *pfVar3 + *(float *)(*(int *)(param_1 + 8) +
                                  ((*(int *)(param_1 + 4) + -1) * *(int *)param_1 + iVar8) * 4);
    pfVar3 = (float *)(((int *)param_2)[2] + -4 +
                      ((*(int *)(param_1 + 4) + -1) * *(int *)param_2 + *(int *)param_1) * 4);
    *pfVar3 = fVar6 * *pfVar3;
  }
  return 1;
}

