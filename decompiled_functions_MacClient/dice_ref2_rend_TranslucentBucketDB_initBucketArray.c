/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::TranslucentBucketDB::initBucketArray
 * Entry: 002228c8
 * Naming: semantic
 */


/* dice::ref2::rend::TranslucentBucketDB::initBucketArray(int) */

void __thiscall
dice::ref2::rend::TranslucentBucketDB::initBucketArray(TranslucentBucketDB *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 0x84) == 0) {
    if (*(int *)(this + 0x8c) == 0) {
      *(int *)(this + 0x8c) = param_1;
    }
    pvVar1 = operator_new__((*(int *)(this + 0x8c) + 1) * 4);
    *(void **)(this + 0x84) = pvVar1;
  }
  resetBucketArrayR(this);
  return;
}


