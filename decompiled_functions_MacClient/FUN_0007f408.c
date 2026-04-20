/*
 * Program: Battlefield 1942
 * Function: FUN_0007f408
 * Entry: 0007f408
 * Naming: address-based
 */


undefined8 FUN_0007f408(void)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*dice::ref2::world::objectTemplateManager + 0x40))();
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 8))(piVar2,0xc4e1);
  }
  return uVar1;
}


