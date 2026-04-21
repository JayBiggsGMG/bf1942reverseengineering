/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setTeamRatio
 * Entry: 0088e8dc
 * Naming: semantic
 */


/* dice::bf::GameServer::setTeamRatio(float, float) */

void __thiscall dice::bf::GameServer::setTeamRatio(GameServer *this,float param_1,float param_2)

{
  *(float *)(this + 0x2ec) = param_1;
  *(float *)(this + 0x2f0) = param_2;
  return;
}


