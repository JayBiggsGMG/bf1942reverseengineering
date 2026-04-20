/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::HostMatchmaking::teamsRequest
 * Entry: 00266884
 * Naming: semantic
 */


/* dice::matchmaking::HostMatchmaking::teamsRequest(void*) */

void dice::matchmaking::HostMatchmaking::teamsRequest(void *param_1)

{
  if (*(code **)((int)param_1 + 0xb8) != (code *)0x0) {
    (**(code **)((int)param_1 + 0xb8))(*(undefined4 *)((int)param_1 + 0xa8));
  }
  return;
}


