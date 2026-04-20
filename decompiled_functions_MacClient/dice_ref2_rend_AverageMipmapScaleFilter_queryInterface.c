/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::AverageMipmapScaleFilter::queryInterface
 * Entry: 0083c3e0
 * Naming: semantic
 */


/* dice::ref2::rend::AverageMipmapScaleFilter::queryInterface(unsigned int) const */

longlong __thiscall
dice::ref2::rend::AverageMipmapScaleFilter::queryInterface
          (AverageMipmapScaleFilter *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if (param_1 != 1) {
    if (param_1 == 2) {
      if (this != (AverageMipmapScaleFilter *)0x0) {
        lVar1 = lVar1 + 4;
      }
    }
    else if (param_1 != 0x7a13a) {
      lVar1 = 0;
    }
  }
  return lVar1;
}


