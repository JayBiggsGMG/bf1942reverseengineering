/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::PB_sendToServer
 * Entry: 0040e42c
 * Naming: semantic
 */


/* dice::bf::GameClient::PB_sendToServer(char const*, int) */

void __thiscall dice::bf::GameClient::PB_sendToServer(GameClient *this,char *param_1,int param_2)

{
  PBFragmentManager *this_00;
  
  if ((*(int *)(this + 0x124) != 0) &&
     (this_00 = *(PBFragmentManager **)(*(int *)(this + 0x124) + 0x30),
     this_00 != (PBFragmentManager *)0x0)) {
    PBFragmentManager::postMessage(this_00,(uchar *)param_1,param_2);
  }
  return;
}


