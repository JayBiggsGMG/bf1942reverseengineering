/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::changeUpdateFrequency
 * Entry: 003e6974
 * Naming: semantic
 */


/* dice::bf::GameServer::changeUpdateFrequency(dice::bf::ClientConnection*, int) */

undefined8 __thiscall
dice::bf::GameServer::changeUpdateFrequency(GameServer *this,ClientConnection *param_1,int param_2)

{
  *(int *)(param_1 + 0xc) = param_2;
  return 1;
}


