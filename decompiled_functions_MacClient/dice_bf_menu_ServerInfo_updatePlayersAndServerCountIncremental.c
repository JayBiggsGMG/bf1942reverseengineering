/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::updatePlayersAndServerCountIncremental
 * Entry: 004fe9e8
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::updatePlayersAndServerCountIncremental(int, int) */

void __thiscall
dice::bf::menu::ServerInfo::updatePlayersAndServerCountIncremental
          (ServerInfo *this,int param_1,int param_2)

{
  *(int *)(this + 0x30) = *(int *)(this + 0x30) + param_1;
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + param_2;
  return;
}


