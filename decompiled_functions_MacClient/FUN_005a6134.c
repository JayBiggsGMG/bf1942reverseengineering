/*
 * Program: Battlefield 1942
 * Function: FUN_005a6134
 * Entry: 005a6134
 * Naming: address-based
 */


undefined8 FUN_005a6134(void)

{
  undefined8 uVar1;
  
  if (dice::bf::game == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*dice::bf::game + 8))(dice::bf::game,0x1d4c2);
  }
  return uVar1;
}


