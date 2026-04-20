/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::HostMatchmaking::playersRequest
 * Entry: 00266850
 * Naming: semantic
 */


/* dice::matchmaking::HostMatchmaking::playersRequest(void*) */

void dice::matchmaking::HostMatchmaking::playersRequest(void *param_1)

{
  if (*(code **)((int)param_1 + 0xb4) != (code *)0x0) {
    (**(code **)((int)param_1 + 0xb4))(*(undefined4 *)((int)param_1 + 0xa8));
  }
  return;
}


