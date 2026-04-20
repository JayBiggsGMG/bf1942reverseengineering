/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TranslucentBucketDB::resetBucketArrayR
 * Entry: 00222858
 * Naming: semantic
 */


/* dice::ref2::rend::TranslucentBucketDB::resetBucketArrayR() */

void __thiscall dice::ref2::rend::TranslucentBucketDB::resetBucketArrayR(TranslucentBucketDB *this)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(this + 0x84) == 0) {
    return;
  }
  if (*(int *)(this + 0x8c) == 0) {
    return;
  }
  iVar1 = 0;
  for (iVar2 = 0; iVar2 < *(int *)(this + 0x8c) + -1; iVar2 = iVar2 + 1) {
    *(int *)(*(int *)(this + 0x84) + iVar1 + 4) = *(int *)(this + 0x84) + iVar1;
    iVar1 = iVar1 + 4;
  }
  **(undefined4 **)(this + 0x84) = 0;
  *(undefined4 *)(*(int *)(this + 0x84) + *(int *)(this + 0x8c) * 4) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  return;
}


