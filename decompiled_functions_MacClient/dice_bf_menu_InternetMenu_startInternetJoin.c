/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::startInternetJoin
 * Entry: 004b9ddc
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::startInternetJoin() */

undefined8 __thiscall dice::bf::menu::InternetMenu::startInternetJoin(InternetMenu *this)

{
  undefined1 uVar1;
  InternetMenu IVar2;
  
  BfMultiplayerLobby::join(multiplayerLobby);
  *(undefined1 *)(bfMenu + 0x1f0) = 1;
  Filter::initFilter(*(Filter **)(menuManager + 0x34));
  uVar1 = isShowingFavorites(this);
  switchFavorites(this,uVar1);
  selectInternetServer(this);
  IVar2 = (InternetMenu)Setup::getPunkBusterClientEnabled(setup);
  this[0x189] = IVar2;
  return 1;
}


