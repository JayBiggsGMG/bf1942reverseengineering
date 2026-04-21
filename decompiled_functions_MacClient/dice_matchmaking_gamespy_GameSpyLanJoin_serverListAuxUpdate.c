/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyLanJoin::serverListAuxUpdate
 * Entry: 0026b198
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyLanJoin::serverListAuxUpdate(std::string const&, unsigned int,
   dice::matchmaking::QueryType) */

void dice::matchmaking::gamespy::GameSpyLanJoin::serverListAuxUpdate(int param_1)

{
  *(undefined1 *)(param_1 + 0x10) = 1;
  _ServerBrowserLANUpdate(*(undefined4 *)(param_1 + 0x18),1,22000,0x55fa);
  return;
}


