// Original: setNumberOfTicketPerPlayer
// Cleaned: setNumberOfTicketPerPlayer
// Address: 0x0815A990


/* dice::bf::GameServer::setNumberOfTicketPerPlayer(unsigned int, unsigned int) */

void __thiscall
dice::bf::GameServer::setNumberOfTicketPerPlayer(GameServer *this,uint param_1,uint param_2)

{
  int iVar1;
  float fVar2;
  undefined4 local_1c;
  
  if (param_1 - 1 < 2) {
    if (param_1 == 1) {
      iVar1 = *(int *)(this + 0x1c);
      fVar2 = *(float *)(this + 700) / *(float *)(this + 0x2c0);
    }
    else {
      iVar1 = *(int *)(this + 0x1c);
      fVar2 = *(float *)(this + 0x2c0) / *(float *)(this + 700);
    }
    local_1c = (undefined4)(longlong)ROUND((float)param_2 * fVar2 * (float)(iVar1 / 2));
    *(undefined4 *)(this + param_1 * 4 + 0xc0) = local_1c;
  }
  return;
}

