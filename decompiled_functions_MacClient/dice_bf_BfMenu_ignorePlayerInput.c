/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::ignorePlayerInput
 * Entry: 0053edd8
 * Naming: semantic
 */


/* dice::bf::BfMenu::ignorePlayerInput() */

undefined8 dice::bf::BfMenu::ignorePlayerInput(void)

{
  bool bVar1;
  undefined8 uVar2;
  
  uVar2 = 1;
  bVar1 = true;
  if (*(char *)(*(int *)(menu::hudManager + 0x30) + 0x1c) == '\0') {
    if (*(int *)(*(int *)(menu::hudManager + 0x38) + 8) == 0) {
      bVar1 = false;
    }
  }
  if ((!bVar1) && (*(char *)(menu::hudManager + 0x50) == '\0')) {
    uVar2 = 0;
  }
  return uVar2;
}


