/*
 * Program: Battlefield 1942
 * Function: FUN_0011afa4
 * Entry: 0011afa4
 * Naming: address-based
 */


longlong FUN_0011afa4(void)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  
  lVar1 = (**(code **)(*dice::ref2::world::objectManager + 0x58))();
  if (lVar1 != 0) {
    iVar2 = dice::ref2::world::IObject::getTemplate((IObject *)lVar1);
    if (iVar2 != 0) {
      piVar3 = (int *)dice::ref2::world::IObject::getTemplate((IObject *)lVar1);
      iVar2 = (**(code **)(*piVar3 + 0xc))();
      if (iVar2 == 0x94b3) {
        return lVar1;
      }
    }
  }
  return 0;
}


