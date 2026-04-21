// Original: playersRequest
// Cleaned: playersRequest
// Address: 0x08111E90


/* dice::matchmaking::gamespy::GameSpyHost::playersRequest(char*, int) */

void __regparm1 dice::matchmaking::gamespy::GameSpyHost::playersRequest(char *param_1,int param_2)

{
  char *in_stack_00000008;
  int in_stack_0000000c;
  
  if (*(char *)(param_2 + 0x14) != '\0') {
    HostMatchmaking::playersRequest(param_1);
    HostMatchmaking::teamsRequest(*(void **)(param_2 + 8));
    createGameSpyPlayersOutput
              ((GameSpyHost *)param_2,(map *)(*(int *)(param_2 + 8) + 0x54),
               (map *)(*(int *)(param_2 + 8) + 0x60),in_stack_00000008,in_stack_0000000c);
  }
  return;
}

