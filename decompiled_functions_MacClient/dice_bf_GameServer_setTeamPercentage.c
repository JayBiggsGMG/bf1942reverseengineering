/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setTeamPercentage
 * Entry: 0088e880
 * Naming: semantic
 */


/* dice::bf::GameServer::setTeamPercentage(float) */

void __thiscall dice::bf::GameServer::setTeamPercentage(GameServer *this,float param_1)

{
  *(float *)(this + 0x2f4) = param_1;
  *(int *)(this + 0x1c) =
       (int)((float)((double)CONCAT44(0x43300000,*(uint *)(this + 0x1c) ^ 0x80000000) -
                    4503601774854144.0) * *(float *)(this + 0x2f4));
  return;
}


