// Original: __insertion_sort<dice::ref2::io::TSC_sample*>
// Cleaned: TSC::sample
// Address: 0x08420360


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__insertion_sort<dice::ref2::io::TSC_sample*>(dice::ref2::io::TSC_sample*,
   dice::ref2::io::TSC_sample*) */

void std::__insertion_sort<dice::ref2::io::TSC_sample*>(TSC_sample *param_1,TSC_sample *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  TSC_sample *pTVar6;
  TSC_sample *pTVar7;
  TSC_sample *pTVar8;
  int iVar9;
  
  pTVar7 = param_1;
  if (param_1 != param_2) {
    while (pTVar6 = pTVar7 + 0x10, pTVar6 != param_2) {
      uVar1 = *(uint *)pTVar6;
      uVar2 = *(uint *)(pTVar7 + 0x14);
      uVar3 = *(uint *)(pTVar7 + 0x18);
      uVar4 = *(uint *)(pTVar7 + 0x1c);
      bVar5 = true;
      if ((*(uint *)(param_1 + 4) <= uVar2) &&
         ((uVar2 != *(uint *)(param_1 + 4) || (*(uint *)param_1 <= uVar1)))) {
        bVar5 = false;
      }
      if (bVar5) {
        pTVar7 = pTVar7 + 0x20;
        pTVar8 = pTVar6;
        for (iVar9 = (int)pTVar6 - (int)param_1 >> 4; 0 < iVar9; iVar9 = iVar9 + -1) {
          *(uint *)(pTVar7 + -0x10) = *(uint *)(pTVar8 + -0x10);
          *(uint *)(pTVar7 + -0xc) = *(uint *)(pTVar8 + -0xc);
          *(uint *)(pTVar7 + -8) = *(uint *)(pTVar8 + -8);
          *(uint *)(pTVar7 + -4) = *(uint *)(pTVar8 + -4);
          pTVar7 = pTVar7 + -0x10;
          pTVar8 = pTVar8 + -0x10;
        }
        *(uint *)param_1 = uVar1;
        *(uint *)(param_1 + 4) = uVar2;
        *(uint *)(param_1 + 8) = uVar3;
        *(uint *)(param_1 + 0xc) = uVar4;
        pTVar7 = pTVar6;
      }
      else {
        __unguarded_linear_insert<dice::ref2::io::TSC_sample*,dice::ref2::io::TSC_sample>
                  (pTVar6,uVar1,uVar2,uVar3,uVar4);
        pTVar7 = pTVar6;
      }
    }
  }
  return;
}

