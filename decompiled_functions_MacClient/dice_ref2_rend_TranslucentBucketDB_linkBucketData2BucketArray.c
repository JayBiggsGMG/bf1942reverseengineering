/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TranslucentBucketDB::linkBucketData2BucketArray
 * Entry: 00221828
 * Naming: semantic
 */


/* dice::ref2::rend::TranslucentBucketDB::linkBucketData2BucketArray(dice::ref2::rend::SortInfo*,
   float) */

void __thiscall
dice::ref2::rend::TranslucentBucketDB::linkBucketData2BucketArray
          (TranslucentBucketDB *this,SortInfo *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 < (float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x8c) ^ 0x80000000) -
                       4503601774854144.0)) {
    iVar1 = (int)param_2;
  }
  else {
    iVar1 = *(uint *)(this + 0x8c) - 1;
  }
  iVar3 = *(int *)(*(int *)(this + 0x84) + iVar1 * 4);
  if (iVar3 != 0) {
    iVar3 = iVar3 + -4;
  }
  *(int *)(this + 0x88) = *(int *)(this + 0x88) + 1;
  iVar4 = 0;
  while (((iVar2 = iVar3, iVar2 != 0 && ((*(byte *)(iVar2 + 0xb) & 1) != 0)) &&
         (param_2 < *(float *)(iVar2 + 0xc)))) {
    iVar3 = *(int *)(iVar2 + 4);
    iVar4 = iVar2;
    if (iVar3 != 0) {
      iVar3 = iVar3 + -4;
    }
  }
  if (iVar2 != 0) {
    iVar2 = iVar2 + 4;
  }
  *(int *)(param_1 + 4) = iVar2;
  if (iVar4 == 0) {
    if (param_1 != (SortInfo *)0x0) {
      param_1 = param_1 + 4;
    }
    *(SortInfo **)(*(int *)(this + 0x84) + iVar1 * 4) = param_1;
  }
  else {
    if (param_1 != (SortInfo *)0x0) {
      param_1 = param_1 + 4;
    }
    *(SortInfo **)(iVar4 + 4) = param_1;
  }
  return;
}


