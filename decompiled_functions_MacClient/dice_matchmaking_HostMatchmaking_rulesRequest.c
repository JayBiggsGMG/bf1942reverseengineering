/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::HostMatchmaking::rulesRequest
 * Entry: 002668b8
 * Naming: semantic
 */


/* dice::matchmaking::HostMatchmaking::rulesRequest(void*) */

void dice::matchmaking::HostMatchmaking::rulesRequest(void *param_1)

{
  if (*(code **)((int)param_1 + 0xbc) != (code *)0x0) {
    (**(code **)((int)param_1 + 0xbc))(*(undefined4 *)((int)param_1 + 0xa8));
  }
  return;
}


