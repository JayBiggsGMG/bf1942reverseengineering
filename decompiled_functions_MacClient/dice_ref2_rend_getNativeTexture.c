/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::getNativeTexture
 * Entry: 002602c4
 * Naming: semantic
 */


/* dice::ref2::rend::getNativeTexture(dice::ref2::rend::ITexture*) */

ulonglong dice::ref2::rend::getNativeTexture(ITexture *param_1)

{
  int *piVar2;
  uint *puVar3;
  ITexture *pIVar4;
  ulonglong uVar1;
  
  if (param_1 != (ITexture *)0x0) {
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x10c8fe);
    if (piVar2 != (int *)0x0) {
      puVar3 = (uint *)(**(code **)(*piVar2 + 0x18))();
      return (ulonglong)*puVar3;
    }
    piVar2 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,0x7a128);
    if (piVar2 != (int *)0x0) {
      pIVar4 = (ITexture *)(**(code **)(*piVar2 + 0x28))();
      uVar1 = getNativeTexture(pIVar4);
      return uVar1;
    }
  }
  return 0;
}


