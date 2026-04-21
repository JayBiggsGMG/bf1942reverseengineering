/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::AverageMipmapScaleFilter::release
 * Entry: 0083c3a4
 * Naming: semantic
 */


/* dice::ref2::rend::AverageMipmapScaleFilter::release() */

longlong __thiscall
dice::ref2::rend::AverageMipmapScaleFilter::release(AverageMipmapScaleFilter *this)

{
  longlong lVar1;
  
  lVar1 = (ulonglong)*(uint *)(this + 8) - 1;
  *(int *)(this + 8) = (int)lVar1;
  if (lVar1 == 0) {
    operator_delete(this);
  }
  return lVar1;
}


