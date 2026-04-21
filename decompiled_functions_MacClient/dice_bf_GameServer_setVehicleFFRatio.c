/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setVehicleFFRatio
 * Entry: 003fea4c
 * Naming: semantic
 */


/* dice::bf::GameServer::setVehicleFFRatio(float) */

void __thiscall dice::bf::GameServer::setVehicleFFRatio(GameServer *this,float param_1)

{
  if (param_1 <= 2.0) {
    if (param_1 < 0.0) {
      param_1 = 0.0;
    }
  }
  else {
    param_1 = 2.0;
  }
  *(float *)(this + 0x2fc) = param_1;
  return;
}


