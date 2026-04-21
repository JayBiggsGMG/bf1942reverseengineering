// Original: __adjust_heap<dice::ref2::io::TSC_sample*,int,dice::ref2::io::TSC_sample>
// Cleaned: TSC::sample
// Address: 0x08420600


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__adjust_heap<dice::ref2::io::TSC_sample*, int,
   dice::ref2::io::TSC_sample>(dice::ref2::io::TSC_sample*, int, int, dice::ref2::io::TSC_sample) */

void std::__adjust_heap<dice::ref2::io::TSC_sample*,int,dice::ref2::io::TSC_sample>
               (int param_1,int param_2,int param_3)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  while( true ) {
    iVar4 = param_2 * 2 + 2;
    if (param_3 <= iVar4) break;
    bVar2 = true;
    puVar1 = (uint *)(iVar4 * 0x10 + param_1);
    if ((puVar1[-3] <= puVar1[1]) && ((puVar1[1] != puVar1[-3] || (puVar1[-4] <= *puVar1)))) {
      bVar2 = false;
    }
    if (bVar2) {
      iVar4 = param_2 * 2 + 1;
    }
    iVar3 = iVar4 * 0x10;
    param_2 = param_2 * 0x10;
    *(undefined4 *)(param_1 + param_2) = *(undefined4 *)(param_1 + iVar3);
    *(undefined4 *)(param_1 + 4 + param_2) = *(undefined4 *)(param_1 + 4 + iVar3);
    *(undefined4 *)(param_1 + 8 + param_2) = *(undefined4 *)(param_1 + 8 + iVar3);
    *(undefined4 *)(param_1 + 0xc + param_2) = *(undefined4 *)(param_1 + 0xc + iVar3);
    param_2 = iVar4;
  }
  if (iVar4 == param_3) {
    param_2 = param_2 * 0x10;
    iVar4 = iVar4 * 0x10 + param_1;
    *(undefined4 *)(param_1 + param_2) = *(undefined4 *)(iVar4 + -0x10);
    *(undefined4 *)(param_1 + 4 + param_2) = *(undefined4 *)(iVar4 + -0xc);
    *(undefined4 *)(param_1 + 8 + param_2) = *(undefined4 *)(iVar4 + -8);
    *(undefined4 *)(param_1 + 0xc + param_2) = *(undefined4 *)(iVar4 + -4);
  }
  __push_heap<dice::ref2::io::TSC_sample*,int,dice::ref2::io::TSC_sample>();
  return;
}

