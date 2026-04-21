/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::getLocalPlayer
 * Entry: 0053e340
 * Naming: semantic
 */


/* dice::bf::BfMenu::getLocalPlayer() */

void dice::bf::BfMenu::getLocalPlayer(void)

{
  (**(code **)(*ref2::world::playerManager + 0x20))();
  return;
}


