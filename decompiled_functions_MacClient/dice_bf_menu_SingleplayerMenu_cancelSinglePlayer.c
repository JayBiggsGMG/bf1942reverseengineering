/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SingleplayerMenu::cancelSinglePlayer
 * Entry: 004c75e4
 * Naming: semantic
 */


/* dice::bf::menu::SingleplayerMenu::cancelSinglePlayer() */

undefined8 dice::bf::menu::SingleplayerMenu::cancelSinglePlayer(void)

{
  *(undefined4 *)(bfMenu + 0x1e8) = 0;
  *(undefined4 *)(bfMenu + 0x4c8) = 0xffffffff;
  *(undefined4 *)(bfMenu + 0xf0) = 0;
  BfMenu::stopMusic(bfMenu);
  BfMenu::playMusic(bfMenu,1);
  *(undefined1 *)(setup + 200) = 1;
  *(float *)(bfMenu + 0x184) = 2.0;
  return 1;
}


