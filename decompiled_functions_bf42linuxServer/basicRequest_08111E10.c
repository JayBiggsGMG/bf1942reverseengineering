// Original: basicRequest
// Cleaned: basicRequest
// Address: 0x08111E10


/* dice::matchmaking::gamespy::GameSpyHost::basicRequest(char*, int) */

void __thiscall
dice::matchmaking::gamespy::GameSpyHost::basicRequest(GameSpyHost *this,char *param_1,int param_2)

{
  if (this[0x14] != (GameSpyHost)0x0) {
    HostMatchmaking::basicRequest(*(void **)(this + 8));
    createGameSpyOutput(this,(map *)(*(int *)(this + 8) + 0x3c),param_1,param_2);
  }
  return;
}

