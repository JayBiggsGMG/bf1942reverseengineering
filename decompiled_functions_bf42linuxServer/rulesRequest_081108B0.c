// Original: rulesRequest
// Cleaned: rulesRequest
// Address: 0x081108B0


/* dice::matchmaking::ase::ASEHost::rulesRequest(char*, int) */

void dice::matchmaking::ase::ASEHost::rulesRequest(char *param_1,int param_2)

{
  if (param_1[0x14] == '\0') {
    return;
  }
  HostMatchmaking::rulesRequest(*(void **)(param_1 + 8));
  return;
}

