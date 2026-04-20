// Original: gameSpyInfoCallback
// Cleaned: gameSpyInfoCallback
// Address: 0x081127A0


/* dice::matchmaking::gamespy::gameSpyInfoCallback(char*, int, void*) */

void dice::matchmaking::gamespy::gameSpyInfoCallback(char *param_1,int param_2,void *param_3)

{
  (**(code **)(*(int *)param_3 + 0x2c))(param_3,param_1,param_2);
  return;
}

