/*
 * Program: Battlefield 1942
 * Function: FUN_0008ee84
 * Entry: 0008ee84
 * Naming: address-based
 */


undefined8 FUN_0008ee84(void)

{
  int iVar2;
  undefined8 uVar1;
  
  iVar2 = (**(code **)(*dice::ref2::world::objectManager + 0x58))();
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
    if (iVar2 == 0x9479) {
      uVar1 = dice::ref2::world::LensFlare::getGeometry();
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


