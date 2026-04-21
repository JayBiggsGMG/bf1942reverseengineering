// Original: changeUpdateFrequency
// Cleaned: changeUpdateFrequency
// Address: 0x0813A060


/* dice::bf::GameServer::changeUpdateFrequency(dice::bf::ClientConnection*, int) */

undefined4 __thiscall
dice::bf::GameServer::changeUpdateFrequency(GameServer *this,ClientConnection *param_1,int param_2)

{
  *(int *)(param_1 + 0xc) = param_2;
  return 1;
}

