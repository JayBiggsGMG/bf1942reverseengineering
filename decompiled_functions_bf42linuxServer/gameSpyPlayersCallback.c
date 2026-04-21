// Original: gameSpyPlayersCallback
// Cleaned: gameSpyPlayersCallback
// Address: 0x081127C0


/* dice::matchmaking::gamespy::gameSpyPlayersCallback(char*, int, void*) */

void dice::matchmaking::gamespy::gameSpyPlayersCallback(char *param_1,int param_2,void *param_3)

{
  (**(code **)(*(int *)param_3 + 0x30))(param_3,param_1,param_2);
  return;
}

