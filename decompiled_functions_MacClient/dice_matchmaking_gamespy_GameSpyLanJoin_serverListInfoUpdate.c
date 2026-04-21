/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyLanJoin::serverListInfoUpdate
 * Entry: 0026b14c
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyLanJoin::serverListInfoUpdate(std::string const&,
   dice::matchmaking::QueryType) */

void dice::matchmaking::gamespy::GameSpyLanJoin::serverListInfoUpdate(int param_1)

{
  *(undefined1 *)(param_1 + 0x10) = 1;
  _ServerBrowserClear(*(undefined4 *)(param_1 + 0x18));
  _ServerBrowserLANUpdate(*(undefined4 *)(param_1 + 0x18),1,22000,0x55fa);
  return;
}


