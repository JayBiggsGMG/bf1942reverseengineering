/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::reloadInternetJoin
 * Entry: 004b9e7c
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::reloadInternetJoin() */

undefined8 __thiscall dice::bf::menu::InternetMenu::reloadInternetJoin(InternetMenu *this)

{
  clearDisplayServerList(this,(map *)(this + 0x170));
  loadInternetServers(this);
  startInternetJoin(this);
  return 1;
}


