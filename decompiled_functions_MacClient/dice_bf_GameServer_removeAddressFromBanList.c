/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::removeAddressFromBanList
 * Entry: 003eea6c
 * Naming: semantic
 */


/* dice::bf::GameServer::removeAddressFromBanList(std::string const&) */

void dice::bf::GameServer::removeAddressFromBanList(string *param_1)

{
  if (*(int **)(param_1 + 0x1a4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1a4) + 0x58))();
    Setup::storeBanList(setup);
  }
  return;
}


