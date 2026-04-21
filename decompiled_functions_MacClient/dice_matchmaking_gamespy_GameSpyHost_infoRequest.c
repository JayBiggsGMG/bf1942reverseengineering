/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyHost::infoRequest
 * Entry: 002698d4
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyHost::infoRequest(char*, int) */

void __thiscall
dice::matchmaking::gamespy::GameSpyHost::infoRequest(GameSpyHost *this,char *param_1,int param_2)

{
  if (this[0x14] != (GameSpyHost)0x0) {
    HostMatchmaking::infoRequest(*(void **)(this + 8));
    createGameSpyOutput(this,(map *)(*(int *)(this + 8) + 0x78),param_1,param_2);
  }
  return;
}


