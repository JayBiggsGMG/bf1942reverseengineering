// Original: setTimeBeforeRestartMap
// Cleaned: setTimeBeforeRestartMap
// Address: 0x08144AD0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::setTimeBeforeRestartMap(float) */

void __thiscall dice::bf::GameServer::setTimeBeforeRestartMap(GameServer *this,float param_1)

{
  float local_8;
  
  local_8 = _DAT_086644b4;
  if (param_1 < _DAT_086644b4) {
    local_8 = param_1;
  }
  if (local_8 < 1.0) {
    local_8 = 1.0;
  }
  *(float *)(this + 0x218) = local_8;
  *(float *)(this + 0x21c) = local_8;
  return;
}

