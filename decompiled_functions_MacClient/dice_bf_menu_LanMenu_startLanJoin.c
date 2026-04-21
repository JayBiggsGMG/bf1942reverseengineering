/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LanMenu::startLanJoin
 * Entry: 004bf410
 * Naming: semantic
 */


/* dice::bf::menu::LanMenu::startLanJoin() */

undefined8 __thiscall dice::bf::menu::LanMenu::startLanJoin(LanMenu *this)

{
  LanMenu *pLStack00000018;
  
  pLStack00000018 = this;
  BfMultiplayerLobby::join(multiplayerLobby);
  *(undefined1 *)(bfMenu + 0x1f0) = 0;
  selectLanServer();
  return 1;
}


