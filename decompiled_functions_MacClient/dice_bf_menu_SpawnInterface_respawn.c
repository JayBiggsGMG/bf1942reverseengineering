/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SpawnInterface::respawn
 * Entry: 0045d2c8
 * Naming: semantic
 */


/* dice::bf::menu::SpawnInterface::respawn() */

void dice::bf::menu::SpawnInterface::respawn(void)

{
  MenuMapNode::respawn(*(MenuMapNode **)(bfMenu + 0x4d0));
  return;
}


