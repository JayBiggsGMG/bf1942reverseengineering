// Original: sort_heap<dice::ref2::io::TSC_sample*>
// Cleaned: TSC::sample
// Address: 0x08420550


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::sort_heap<dice::ref2::io::TSC_sample*>(dice::ref2::io::TSC_sample*,
   dice::ref2::io::TSC_sample*) */

void std::sort_heap<dice::ref2::io::TSC_sample*>(TSC_sample *param_1,TSC_sample *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = (int)param_2 - (int)param_1;
  while (1 < iVar5 >> 4) {
    uVar1 = *(undefined4 *)(param_2 + -0x10);
    uVar2 = *(undefined4 *)(param_2 + -0xc);
    uVar3 = *(undefined4 *)(param_2 + -8);
    uVar4 = *(undefined4 *)(param_2 + -4);
    *(undefined4 *)(param_2 + -0x10) = *(undefined4 *)param_1;
    *(undefined4 *)(param_2 + -0xc) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_2 + -8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_2 + -4) = *(undefined4 *)(param_1 + 0xc);
    __adjust_heap<dice::ref2::io::TSC_sample*,int,dice::ref2::io::TSC_sample>
              (param_1,0,(int)(param_2 + (-0x10 - (int)param_1)) >> 4,uVar1,uVar2,uVar3,uVar4);
    iVar5 = (int)(param_2 + -0x10) - (int)param_1;
    param_2 = param_2 + -0x10;
  }
  return;
}

