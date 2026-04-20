// Original: setSoldierFFRatio
// Cleaned: setSoldierFFRatio
// Address: 0x0815E340


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::setSoldierFFRatio(float) */

void __thiscall dice::bf::GameServer::setSoldierFFRatio(GameServer *this,float param_1)

{
  float fVar1;
  
  fVar1 = _DAT_08674bc4;
  if ((param_1 <= _DAT_08674bc4) && (fVar1 = param_1, param_1 < 0.0)) {
    fVar1 = 0.0;
  }
  *(float *)(this + 0x2c8) = fVar1;
  return;
}

