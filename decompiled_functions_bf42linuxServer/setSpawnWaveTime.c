// Original: setSpawnWaveTime
// Cleaned: setSpawnWaveTime
// Address: 0x081447F0


/* dice::bf::GameServer::setSpawnWaveTime(float) */

void __thiscall dice::bf::GameServer::setSpawnWaveTime(GameServer *this,float param_1)

{
  *(float *)(this + 0x210) = param_1;
  *(float *)(this + 0x20c) = param_1;
  return;
}

