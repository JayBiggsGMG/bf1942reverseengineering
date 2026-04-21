// Original: getConnectionStatus
// Cleaned: getConnectionStatus
// Address: 0x08142200


/* non-virtual thunk to dice::bf::GameServer::getConnectionStatus(int,
   dice::ref2::io::ConnectionStatus&) */

void __thiscall
dice::bf::GameServer::getConnectionStatus(GameServer *this,int param_1,ConnectionStatus *param_2)

{
  int in_EAX;
  ConnectionStatus *in_EDX;
  
  getConnectionStatus(in_EAX,in_EDX);
  return;
}

