// Original: playersRequest
// Cleaned: playersRequest
// Address: 0x08110870


/* dice::matchmaking::ase::ASEHost::playersRequest(char*, int) */

void dice::matchmaking::ase::ASEHost::playersRequest(char *param_1,int param_2)

{
  if (param_1[0x14] == '\0') {
    return;
  }
  HostMatchmaking::playersRequest(*(void **)(param_1 + 8));
  HostMatchmaking::teamsRequest(*(void **)(param_1 + 8));
  return;
}

