// Original: __final_insertion_sort<dice::ref2::io::TSC_sample*>
// Cleaned: TSC::sample
// Address: 0x08420140


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__final_insertion_sort<dice::ref2::io::TSC_sample*>(dice::ref2::io::TSC_sample*,
   dice::ref2::io::TSC_sample*) */

void std::__final_insertion_sort<dice::ref2::io::TSC_sample*>
               (TSC_sample *param_1,TSC_sample *param_2)

{
  TSC_sample *pTVar1;
  
  if (0x10 < (int)param_2 - (int)param_1 >> 4) {
    pTVar1 = param_1 + 0x100;
    __insertion_sort<dice::ref2::io::TSC_sample*>(param_1,pTVar1);
    for (; pTVar1 != param_2; pTVar1 = pTVar1 + 0x10) {
      __unguarded_linear_insert<dice::ref2::io::TSC_sample*,dice::ref2::io::TSC_sample>
                (pTVar1,*(undefined4 *)pTVar1,*(undefined4 *)(pTVar1 + 4),
                 *(undefined4 *)(pTVar1 + 8),*(undefined4 *)(pTVar1 + 0xc));
    }
    return;
  }
  __insertion_sort<dice::ref2::io::TSC_sample*>(param_1,param_2);
  return;
}

