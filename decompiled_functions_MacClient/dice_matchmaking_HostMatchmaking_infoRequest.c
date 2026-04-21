/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::HostMatchmaking::infoRequest
 * Entry: 0026681c
 * Naming: semantic
 */


/* dice::matchmaking::HostMatchmaking::infoRequest(void*) */

void dice::matchmaking::HostMatchmaking::infoRequest(void *param_1)

{
  if (*(code **)((int)param_1 + 0xb0) != (code *)0x0) {
    (**(code **)((int)param_1 + 0xb0))(*(undefined4 *)((int)param_1 + 0xa8));
  }
  return;
}


