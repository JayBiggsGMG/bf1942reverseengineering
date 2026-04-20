/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::gameSpyPlayersCallback
 * Entry: 0026a1c0
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::gameSpyPlayersCallback(char*, int, void*) */

void dice::matchmaking::gamespy::gameSpyPlayersCallback(char *param_1,int param_2,void *param_3)

{
  (**(code **)(*(int *)param_3 + 0x30))(param_3,param_1,param_2);
  return;
}


