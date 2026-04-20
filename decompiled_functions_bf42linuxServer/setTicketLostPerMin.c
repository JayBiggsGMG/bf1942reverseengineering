// Original: setTicketLostPerMin
// Cleaned: setTicketLostPerMin
// Address: 0x0815A890


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::setTicketLostPerMin(unsigned int, float) */

void __thiscall
dice::bf::GameServer::setTicketLostPerMin(GameServer *this,uint param_1,float param_2)

{
  float fVar1;
  
  if (param_1 - 1 < 2) {
    if (param_1 == 1) {
      *(float *)(this + 0x1dc) = param_2;
      fVar1 = (float)*(int *)(this + 0x1c) * _DAT_08674bb4 * param_2;
      *(float *)(this + 0x1d8) = fVar1;
      *(float *)(this + 0x1d4) = _DAT_08674bb8 / fVar1;
    }
    if (param_1 == 2) {
      *(float *)(this + 0x1e8) = param_2;
      fVar1 = (float)*(int *)(this + 0x1c) * _DAT_08674bb4 * param_2;
      *(float *)(this + 0x1e4) = fVar1;
      *(float *)(this + 0x1e0) = _DAT_08674bb8 / fVar1;
    }
  }
  return;
}

