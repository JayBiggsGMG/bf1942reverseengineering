/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setVehicleFFRatioOnSplash
 * Entry: 003feaf4
 * Naming: semantic
 */


/* dice::bf::GameServer::setVehicleFFRatioOnSplash(float) */

void __thiscall dice::bf::GameServer::setVehicleFFRatioOnSplash(GameServer *this,float param_1)

{
  if (param_1 <= 2.0) {
    if (param_1 < 0.0) {
      param_1 = 0.0;
    }
  }
  else {
    param_1 = 2.0;
  }
  *(float *)(this + 0x304) = param_1;
  return;
}


