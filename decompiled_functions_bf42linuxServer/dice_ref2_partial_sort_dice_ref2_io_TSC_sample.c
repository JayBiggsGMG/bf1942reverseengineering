// Original: partial_sort<dice::ref2::io::TSC_sample*>
// Cleaned: TSC::sample
// Address: 0x084201C0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::partial_sort<dice::ref2::io::TSC_sample*>(dice::ref2::io::TSC_sample*,
   dice::ref2::io::TSC_sample*, dice::ref2::io::TSC_sample*) */

void std::partial_sort<dice::ref2::io::TSC_sample*>
               (TSC_sample *param_1,TSC_sample *param_2,TSC_sample *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  TSC_sample *pTVar6;
  
  make_heap<dice::ref2::io::TSC_sample*>(param_1,param_2);
  if (param_2 < param_3) {
    pTVar6 = param_2;
    do {
      bVar5 = true;
      if ((*(uint *)(param_1 + 4) <= *(uint *)(pTVar6 + 4)) &&
         ((*(uint *)(pTVar6 + 4) != *(uint *)(param_1 + 4) || (*(uint *)param_1 <= *(uint *)pTVar6))
         )) {
        bVar5 = false;
      }
      if (bVar5) {
        uVar1 = *(uint *)pTVar6;
        uVar2 = *(uint *)(pTVar6 + 4);
        uVar3 = *(uint *)(pTVar6 + 8);
        uVar4 = *(uint *)(pTVar6 + 0xc);
        *(uint *)pTVar6 = *(uint *)param_1;
        *(uint *)(pTVar6 + 4) = *(uint *)(param_1 + 4);
        *(uint *)(pTVar6 + 8) = *(uint *)(param_1 + 8);
        *(uint *)(pTVar6 + 0xc) = *(uint *)(param_1 + 0xc);
        __adjust_heap<dice::ref2::io::TSC_sample*,int,dice::ref2::io::TSC_sample>
                  (param_1,0,(int)param_2 - (int)param_1 >> 4,uVar1,uVar2,uVar3,uVar4);
      }
      pTVar6 = pTVar6 + 0x10;
    } while (pTVar6 < param_3);
  }
  sort_heap<dice::ref2::io::TSC_sample*>(param_1,param_2);
  return;
}

