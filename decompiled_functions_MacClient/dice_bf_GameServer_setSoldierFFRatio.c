/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setSoldierFFRatio
 * Entry: 003fea00
 * Naming: semantic
 */


/* dice::bf::GameServer::setSoldierFFRatio(float) */

void __thiscall dice::bf::GameServer::setSoldierFFRatio(GameServer *this,float param_1)

{
  float fVar1;
  
  fVar1 = 2.0;
  if ((param_1 <= 2.0) && (fVar1 = param_1, param_1 < 0.0)) {
    fVar1 = 0.0;
  }
  *(float *)(this + 0x2f8) = fVar1;
  return;
}


