/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::setCommandRate
 * Entry: 00408e1c
 * Naming: semantic
 */


/* dice::bf::GameClient::setCommandRate(float) */

void __thiscall dice::bf::GameClient::setCommandRate(GameClient *this,float param_1)

{
  if (*(int *)(this + 0x124) != 0) {
    *(int *)(*(int *)(this + 0x124) + 0xc) = (int)param_1;
  }
  return;
}


