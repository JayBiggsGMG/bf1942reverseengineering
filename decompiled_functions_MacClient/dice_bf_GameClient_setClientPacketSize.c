/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::setClientPacketSize
 * Entry: 00408ea8
 * Naming: semantic
 */


/* dice::bf::GameClient::setClientPacketSize(int) */

void __thiscall dice::bf::GameClient::setClientPacketSize(GameClient *this,int param_1)

{
  if (*(int *)(this + 0x124) == 0) {
    return;
  }
  *(int *)(*(int *)(this + 0x124) + 0x10) = param_1;
  return;
}


