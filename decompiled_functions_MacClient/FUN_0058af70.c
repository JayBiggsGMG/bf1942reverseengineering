/*
 * Program: Battlefield 1942
 * Function: FUN_0058af70
 * Entry: 0058af70
 * Naming: address-based
 */


undefined8 FUN_0058af70(void)

{
  undefined8 uVar1;
  
  if (dice::bf::game == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*dice::bf::game + 8))(dice::bf::game,0x1d4c1);
  }
  return uVar1;
}


