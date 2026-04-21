/*
 * Program: Battlefield 1942
 * Function: FUN_00585b8c
 * Entry: 00585b8c
 * Naming: address-based
 */


undefined8 FUN_00585b8c(void)

{
  undefined8 uVar1;
  
  if (dice::bf::game == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*dice::bf::game + 8))(dice::bf::game,120000);
  }
  return uVar1;
}


