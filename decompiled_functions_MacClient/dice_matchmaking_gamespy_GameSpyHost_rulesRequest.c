/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyHost::rulesRequest
 * Entry: 002699c4
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyHost::rulesRequest(char*, int) */

void __thiscall
dice::matchmaking::gamespy::GameSpyHost::rulesRequest(GameSpyHost *this,char *param_1,int param_2)

{
  if (this[0x14] != (GameSpyHost)0x0) {
    HostMatchmaking::rulesRequest(*(void **)(this + 8));
    createGameSpyOutput(this,(map *)(*(int *)(this + 8) + 0x9c),param_1,param_2);
  }
  return;
}


