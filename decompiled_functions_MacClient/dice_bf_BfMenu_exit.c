/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::exit
 * Entry: 0053e380
 * Naming: semantic
 */


/* dice::bf::BfMenu::exit() */

undefined8 dice::bf::BfMenu::exit(void)

{
  menu::InternetMenu::saveInternetServers();
  *(undefined1 *)(setup + 0xd9) = 1;
  return 1;
}


