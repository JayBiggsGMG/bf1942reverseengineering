/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::gameSpyInfoCallback
 * Entry: 0026a184
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::gameSpyInfoCallback(char*, int, void*) */

void dice::matchmaking::gamespy::gameSpyInfoCallback(char *param_1,int param_2,void *param_3)

{
  (**(code **)(*(int *)param_3 + 0x2c))(param_3,param_1,param_2);
  return;
}


