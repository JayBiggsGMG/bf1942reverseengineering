/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setNumberOfTicketPerPlayer
 * Entry: 003fa8bc
 * Naming: semantic
 */


/* dice::bf::GameServer::setNumberOfTicketPerPlayer(unsigned int, unsigned int) */

void __thiscall
dice::bf::GameServer::setNumberOfTicketPerPlayer(GameServer *this,uint param_1,uint param_2)

{
  float fVar1;
  undefined4 uVar2;
  
  if ((param_1 == 1) || (param_1 == 2)) {
    if (param_1 == 1) {
      fVar1 = (float)((double)CONCAT44(0x43300000,*(int *)(this + 0x1c) / 2 ^ 0x80000000) -
                     4503601774854144.0) * (*(float *)(this + 0x2ec) / *(float *)(this + 0x2f0));
    }
    else {
      fVar1 = (float)((double)CONCAT44(0x43300000,*(int *)(this + 0x1c) / 2 ^ 0x80000000) -
                     4503601774854144.0) * (*(float *)(this + 0x2f0) / *(float *)(this + 0x2ec));
    }
    uVar2 = FUN_007a4420((double)((float)((double)CONCAT44(0x43300000,param_2) - 4503599627370496.0)
                                 * fVar1));
    *(undefined4 *)(this + param_1 * 4 + 0xd0) = uVar2;
  }
  return;
}


