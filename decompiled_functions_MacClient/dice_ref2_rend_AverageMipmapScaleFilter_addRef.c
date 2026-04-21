/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::AverageMipmapScaleFilter::addRef
 * Entry: 0083cf34
 * Naming: semantic
 */


/* dice::ref2::rend::AverageMipmapScaleFilter::addRef() */

longlong __thiscall
dice::ref2::rend::AverageMipmapScaleFilter::addRef(AverageMipmapScaleFilter *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  *(int *)(this + 8) = (int)((ulonglong)uVar1 + 1);
  return (ulonglong)uVar1 + 1;
}


