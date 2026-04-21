// Original: __introsort_loop<dice::ref2::io::TSC_sample*,int>
// Cleaned: sample::int
// Address: 0x0841FF80


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__introsort_loop<dice::ref2::io::TSC_sample*, int>(dice::ref2::io::TSC_sample*,
   dice::ref2::io::TSC_sample*, int) */

void std::__introsort_loop<dice::ref2::io::TSC_sample*,int>
               (TSC_sample *param_1,TSC_sample *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  TSC_sample *pTVar8;
  TSC_sample *pTVar9;
  TSC_sample *pTVar10;
  
  iVar7 = (int)param_2 - (int)param_1;
  while( true ) {
    if (iVar7 >> 4 < 0x11) {
      return;
    }
    if (param_3 == 0) break;
    param_3 = param_3 + -1;
    pTVar8 = param_1 + (((int)param_2 - (int)param_1 >> 4) - ((int)param_2 - (int)param_1 >> 0x1f)
                       >> 1) * 0x10;
    pTVar9 = param_2 + -0x10;
    bVar6 = true;
    uVar1 = *(uint *)(param_1 + 4);
    uVar2 = *(uint *)param_1;
    uVar3 = *(uint *)(pTVar8 + 4);
    uVar4 = *(uint *)pTVar8;
    if ((uVar3 <= uVar1) && ((uVar1 != uVar3 || (uVar4 <= uVar2)))) {
      bVar6 = false;
    }
    if (bVar6) {
      bVar6 = true;
      uVar5 = *(uint *)(param_2 + -0xc);
      if ((uVar5 <= uVar3) && ((uVar3 != uVar5 || (*(uint *)pTVar9 <= uVar4)))) {
        bVar6 = false;
      }
      pTVar10 = pTVar8;
      if (!bVar6) {
        bVar6 = true;
        if ((uVar5 <= uVar1) && ((uVar1 != uVar5 || (*(uint *)pTVar9 <= uVar2)))) {
          bVar6 = false;
        }
        pTVar10 = pTVar9;
        if (!bVar6) {
          pTVar10 = param_1;
        }
      }
    }
    else {
      bVar6 = true;
      uVar5 = *(uint *)(param_2 + -0xc);
      if ((uVar5 <= uVar1) && ((uVar5 < uVar1 || (*(uint *)pTVar9 <= uVar2)))) {
        bVar6 = false;
      }
      pTVar10 = param_1;
      if (!bVar6) {
        bVar6 = true;
        if ((uVar5 <= uVar3) && ((uVar3 != uVar5 || (*(uint *)pTVar9 <= uVar4)))) {
          bVar6 = false;
        }
        pTVar10 = pTVar9;
        if (!bVar6) {
          pTVar10 = pTVar8;
        }
      }
    }
    pTVar8 = __unguarded_partition<dice::ref2::io::TSC_sample*,dice::ref2::io::TSC_sample>
                       (param_1,param_2,*(uint *)pTVar10,*(uint *)(pTVar10 + 4),
                        *(uint *)(pTVar10 + 8),*(uint *)(pTVar10 + 0xc));
    __introsort_loop<dice::ref2::io::TSC_sample*,int>(pTVar8,param_2,param_3);
    iVar7 = (int)pTVar8 - (int)param_1;
    param_2 = pTVar8;
  }
  partial_sort<dice::ref2::io::TSC_sample*>(param_1,param_2,param_2);
  return;
}

