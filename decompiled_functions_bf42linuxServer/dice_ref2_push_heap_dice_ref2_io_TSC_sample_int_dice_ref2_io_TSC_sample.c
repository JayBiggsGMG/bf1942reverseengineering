// Original: __push_heap<dice::ref2::io::TSC_sample*,int,dice::ref2::io::TSC_sample>
// Cleaned: TSC::sample
// Address: 0x084206E0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__push_heap<dice::ref2::io::TSC_sample*, int,
   dice::ref2::io::TSC_sample>(dice::ref2::io::TSC_sample*, int, int, dice::ref2::io::TSC_sample) */

void std::__push_heap<dice::ref2::io::TSC_sample*,int,dice::ref2::io::TSC_sample>
               (int param_1,int param_2,int param_3,uint param_4,uint param_5,undefined4 param_6,
               undefined4 param_7)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  while (iVar4 = (param_2 + -1) / 2, param_3 < param_2) {
    bVar2 = true;
    uVar1 = *(uint *)(iVar4 * 0x10 + 4 + param_1);
    if ((param_5 <= uVar1) && ((uVar1 != param_5 || (param_4 <= *(uint *)(iVar4 * 0x10 + param_1))))
       ) {
      bVar2 = false;
    }
    if (!bVar2) break;
    iVar3 = iVar4 * 0x10;
    param_2 = param_2 * 0x10;
    *(undefined4 *)(param_1 + param_2) = *(undefined4 *)(param_1 + iVar3);
    *(undefined4 *)(param_1 + 4 + param_2) = *(undefined4 *)(param_1 + 4 + iVar3);
    *(undefined4 *)(param_1 + 8 + param_2) = *(undefined4 *)(param_1 + 8 + iVar3);
    *(undefined4 *)(param_1 + 0xc + param_2) = *(undefined4 *)(param_1 + 0xc + iVar3);
    param_2 = iVar4;
  }
  param_2 = param_2 * 0x10;
  *(uint *)(param_1 + param_2) = param_4;
  *(uint *)(param_1 + 4 + param_2) = param_5;
  *(undefined4 *)(param_1 + 8 + param_2) = param_6;
  *(undefined4 *)(param_1 + 0xc + param_2) = param_7;
  return;
}

