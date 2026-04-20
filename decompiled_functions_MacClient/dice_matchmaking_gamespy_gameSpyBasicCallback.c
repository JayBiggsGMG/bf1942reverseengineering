/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::gameSpyBasicCallback
 * Entry: 0026a148
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::gameSpyBasicCallback(char*, int, void*) */

void dice::matchmaking::gamespy::gameSpyBasicCallback(char *param_1,int param_2,void *param_3)

{
  (**(code **)(*(int *)param_3 + 0x28))(param_3,param_1,param_2);
  return;
}


