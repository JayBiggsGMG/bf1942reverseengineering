/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setTicketLostPerMin
 * Entry: 003fa75c
 * Naming: semantic
 */


/* dice::bf::GameServer::setTicketLostPerMin(unsigned int, float) */

void __thiscall
dice::bf::GameServer::setTicketLostPerMin(GameServer *this,uint param_1,float param_2)

{
  float fVar1;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    if (param_1 == 1) {
      *(float *)(this + 0x20c) = param_2;
      fVar1 = *(float *)(this + 0x20c) *
              (float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x1c) ^ 0x80000000) -
                     4503601774854144.0) * 0.0625;
      *(float *)(this + 0x208) = fVar1;
      *(float *)(this + 0x204) = 60.0 / fVar1;
    }
    if (param_1 == 2) {
      *(float *)(this + 0x218) = param_2;
      fVar1 = *(float *)(this + 0x218) *
              (float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x1c) ^ 0x80000000) -
                     4503601774854144.0) * 0.0625;
      *(float *)(this + 0x214) = fVar1;
      *(float *)(this + 0x210) = 60.0 / fVar1;
    }
  }
  return;
}


