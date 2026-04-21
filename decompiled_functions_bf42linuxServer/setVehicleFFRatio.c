// Original: setVehicleFFRatio
// Cleaned: setVehicleFFRatio
// Address: 0x0815E380


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::setVehicleFFRatio(float) */

void __thiscall dice::bf::GameServer::setVehicleFFRatio(GameServer *this,float param_1)

{
  float fVar1;
  
  fVar1 = _DAT_08674bc4;
  if ((param_1 <= (float)_DAT_08674630) && (fVar1 = param_1, param_1 < 0.0)) {
    fVar1 = 0.0;
  }
  *(float *)(this + 0x2cc) = fVar1;
  return;
}

