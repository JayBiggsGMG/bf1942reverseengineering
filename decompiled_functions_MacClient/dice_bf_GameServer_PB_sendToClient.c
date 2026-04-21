/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::PB_sendToClient
 * Entry: 003edaf8
 * Naming: semantic
 */


/* dice::bf::GameServer::PB_sendToClient(int, char const*, int) */

void __thiscall
dice::bf::GameServer::PB_sendToClient(GameServer *this,int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = getClient((int)this);
  if (iVar1 != 0) {
    PBFragmentManager::postMessage(*(PBFragmentManager **)(iVar1 + 0x30),(uchar *)param_2,param_3);
  }
  return;
}


