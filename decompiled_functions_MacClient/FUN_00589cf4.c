/*
 * Program: Battlefield 1942
 * Function: FUN_00589cf4
 * Entry: 00589cf4
 * Naming: address-based
 */


undefined8 FUN_00589cf4(void)

{
  undefined8 uVar1;
  
  if (dice::bf::game == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*dice::bf::game + 8))(dice::bf::game,0x1d4c3);
  }
  return uVar1;
}


