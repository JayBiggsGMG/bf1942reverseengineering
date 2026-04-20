// Original: setTeamPercentage
// Cleaned: setTeamPercentage
// Address: 0x081449E0


/* dice::bf::GameServer::setTeamPercentage(float) */

void __thiscall dice::bf::GameServer::setTeamPercentage(GameServer *this,float param_1)

{
  *(float *)(this + 0x2c4) = param_1;
  *(int *)(this + 0x1c) = (int)ROUND(param_1 * (float)*(int *)(this + 0x1c));
  return;
}

