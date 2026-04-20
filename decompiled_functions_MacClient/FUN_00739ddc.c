/*
 * Program: Battlefield 1942
 * Function: FUN_00739ddc
 * Entry: 00739ddc
 * Naming: address-based
 */


undefined8 FUN_00739ddc(void)

{
  int *piVar2;
  undefined8 uVar1;
  
  piVar2 = (int *)(**(code **)(*dice::ref2::world::objectManager + 0x58))();
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*piVar2 + 0x20))(piVar2,&DAT_00986f71,&DAT_00986f71);
  }
  return uVar1;
}


