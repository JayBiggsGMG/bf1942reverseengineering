/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::AverageMipmapScaleFilter::create
 * Entry: 0083c2d4
 * Naming: semantic
 */


/* dice::ref2::rend::AverageMipmapScaleFilter::create(unsigned int, dice::ref2::IBase*) */

longlong dice::ref2::rend::AverageMipmapScaleFilter::create(uint param_1,IBase *param_2)

{
  longlong lVar1;
  int *piVar2;
  
  if (param_2 == (IBase *)0x0) {
    piVar2 = operator_new(0xc);
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)&DAT_00966b88;
      *piVar2 = (int)&PTR_addRef_009142a8;
      piVar2[1] = (int)&PTR_addRef_009142c8;
      piVar2[2] = 1;
    }
    lVar1 = (**(code **)(*piVar2 + 8))(piVar2,param_1);
    if (lVar1 == 0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}


