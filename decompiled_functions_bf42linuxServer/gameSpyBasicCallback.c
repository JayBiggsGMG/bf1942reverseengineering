// Original: gameSpyBasicCallback
// Cleaned: gameSpyBasicCallback
// Address: 0x08112780


/* dice::matchmaking::gamespy::gameSpyBasicCallback(char*, int, void*) */

void dice::matchmaking::gamespy::gameSpyBasicCallback(char *param_1,int param_2,void *param_3)

{
  (**(code **)(*(int *)param_3 + 0x28))(param_3,param_1,param_2);
  return;
}

