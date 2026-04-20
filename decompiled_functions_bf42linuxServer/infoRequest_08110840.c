// Original: infoRequest
// Cleaned: infoRequest
// Address: 0x08110840


/* dice::matchmaking::ase::ASEHost::infoRequest(char*, int) */

void dice::matchmaking::ase::ASEHost::infoRequest(char *param_1,int param_2)

{
  if (param_1[0x14] == '\0') {
    return;
  }
  HostMatchmaking::infoRequest(*(void **)(param_1 + 8));
  return;
}

