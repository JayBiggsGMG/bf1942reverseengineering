/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::HostMatchmaking::basicRequest
 * Entry: 002667e8
 * Naming: semantic
 */


/* dice::matchmaking::HostMatchmaking::basicRequest(void*) */

void dice::matchmaking::HostMatchmaking::basicRequest(void *param_1)

{
  if (*(code **)((int)param_1 + 0xac) != (code *)0x0) {
    (**(code **)((int)param_1 + 0xac))(*(undefined4 *)((int)param_1 + 0xa8));
  }
  return;
}


