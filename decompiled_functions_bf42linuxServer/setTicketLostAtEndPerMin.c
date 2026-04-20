// Original: setTicketLostAtEndPerMin
// Cleaned: setTicketLostAtEndPerMin
// Address: 0x0815A860


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::setTicketLostAtEndPerMin(float) */

void __thiscall dice::bf::GameServer::setTicketLostAtEndPerMin(GameServer *this,float param_1)

{
  float fVar1;
  
  fVar1 = (float)*(int *)(this + 0x1c) * _DAT_08674bb4;
  *(float *)(this + 0x1f0) = param_1;
  *(float *)(this + 0x1ec) = param_1 * fVar1;
  return;
}

