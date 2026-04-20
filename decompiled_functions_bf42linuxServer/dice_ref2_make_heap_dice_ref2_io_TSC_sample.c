// Original: make_heap<dice::ref2::io::TSC_sample*>
// Cleaned: TSC::sample
// Address: 0x084204E0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::make_heap<dice::ref2::io::TSC_sample*>(dice::ref2::io::TSC_sample*,
   dice::ref2::io::TSC_sample*) */

void std::make_heap<dice::ref2::io::TSC_sample*>(TSC_sample *param_1,TSC_sample *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)param_2 - (int)param_1 >> 4;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2) / 2;
    while( true ) {
      iVar1 = iVar2 * 0x10;
      __adjust_heap<dice::ref2::io::TSC_sample*,int,dice::ref2::io::TSC_sample>
                (param_1,iVar2,iVar3,*(undefined4 *)(param_1 + iVar1),
                 *(undefined4 *)(param_1 + iVar1 + 4),*(undefined4 *)(param_1 + iVar1 + 8),
                 *(undefined4 *)(param_1 + iVar1 + 0xc));
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
  }
  return;
}

