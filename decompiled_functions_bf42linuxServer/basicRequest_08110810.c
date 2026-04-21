// Original: basicRequest
// Cleaned: basicRequest
// Address: 0x08110810


/* dice::matchmaking::ase::ASEHost::basicRequest(char*, int) */

void dice::matchmaking::ase::ASEHost::basicRequest(char *param_1,int param_2)

{
  if (param_1[0x14] == '\0') {
    return;
  }
  HostMatchmaking::basicRequest(*(void **)(param_1 + 8));
  return;
}

