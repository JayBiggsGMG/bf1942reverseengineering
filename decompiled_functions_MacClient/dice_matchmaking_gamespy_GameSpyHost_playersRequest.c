/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyHost::playersRequest
 * Entry: 00269944
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyHost::playersRequest(char*, int) */

void __thiscall
dice::matchmaking::gamespy::GameSpyHost::playersRequest(GameSpyHost *this,char *param_1,int param_2)

{
  if (this[0x14] != (GameSpyHost)0x0) {
    HostMatchmaking::playersRequest(*(void **)(this + 8));
    HostMatchmaking::teamsRequest(*(void **)(this + 8));
    __ZN4dice11matchmaking7gamespy11GameSpyHost26createGameSpyPlayersOutputEPSt3mapISt4pairIiSsESsSt4lessIS6_ESaIS4_IKS6_SsEEESN_Pci
              (this,(ulonglong)*(uint *)(this + 8) + 0x84,(ulonglong)*(uint *)(this + 8) + 0x90,
               param_1,param_2);
  }
  return;
}


