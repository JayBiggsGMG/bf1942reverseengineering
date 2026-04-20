/*
 * Program: Battlefield 1942
 * Function: NvStripifier::CommitStrips
 * Entry: 0036801c
 * Naming: semantic
 */


/* NvStripifier::CommitStrips(std::vector<NvStripInfo*, std::allocator<NvStripInfo*> >&,
   std::vector<NvStripInfo*, std::allocator<NvStripInfo*> > const&) */

NvStripifier * __thiscall
NvStripifier::CommitStrips(NvStripifier *this,vector *param_1,vector *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  uint local_30;
  int local_2c [11];
  
  iVar1 = *(int *)(param_2 + 4);
  iVar2 = *(int *)param_2;
  iVar8 = 0;
  for (iVar7 = 0; iVar7 < iVar1; iVar7 = iVar7 + 1) {
    local_2c[0] = *(int *)(iVar2 + iVar8);
    *(undefined4 *)(local_2c[0] + 0x1c) = 0xffffffff;
    local_30 = local_30 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_1,local_2c,local_30);
    iVar4 = *(int *)(iVar2 + iVar8);
    this = (NvStripifier *)0x0;
    uVar3 = *(uint *)(iVar4 + 0x10);
    uVar6 = (ulonglong)uVar3;
    if (0 < (int)uVar3) {
      do {
        iVar5 = *(int *)(this + *(int *)(iVar4 + 0xc));
        if (*(int *)(local_2c[0] + 0x1c) < 0) {
          *(undefined4 *)(iVar5 + 0x14) = 0xffffffff;
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(local_2c[0] + 0x18);
        }
        else {
          *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(local_2c[0] + 0x1c);
          *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(local_2c[0] + 0x18);
        }
        this = this + 4;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    iVar8 = iVar8 + 4;
  }
  return this;
}


