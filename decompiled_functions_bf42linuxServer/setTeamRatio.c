// Original: setTeamRatio
// Cleaned: setTeamRatio
// Address: 0x081449B0


/* dice::bf::GameServer::setTeamRatio(float, float) */

void __thiscall dice::bf::GameServer::setTeamRatio(GameServer *this,float param_1,float param_2)

{
  *(float *)(this + 700) = param_1;
  *(float *)(this + 0x2c0) = param_2;
  return;
}

