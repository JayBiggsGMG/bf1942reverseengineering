// Original: rulesRequest
// Cleaned: rulesRequest
// Address: 0x08111EE0


/* dice::matchmaking::gamespy::GameSpyHost::rulesRequest(char*, int) */

void __thiscall
dice::matchmaking::gamespy::GameSpyHost::rulesRequest(GameSpyHost *this,char *param_1,int param_2)

{
  if (this[0x14] != (GameSpyHost)0x0) {
    HostMatchmaking::rulesRequest(*(void **)(this + 8));
    createGameSpyOutput(this,(map *)(*(int *)(this + 8) + 0x6c),param_1,param_2);
  }
  return;
}

