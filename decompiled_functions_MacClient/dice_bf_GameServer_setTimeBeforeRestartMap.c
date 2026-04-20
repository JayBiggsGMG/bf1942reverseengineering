/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setTimeBeforeRestartMap
 * Entry: 0088e7b0
 * Naming: semantic
 */


/* dice::bf::GameServer::setTimeBeforeRestartMap(float) */

void __thiscall dice::bf::GameServer::setTimeBeforeRestartMap(GameServer *this,float param_1)

{
  float fVar1;
  
  fVar1 = 30.0;
  if (param_1 < 30.0) {
    fVar1 = param_1;
  }
  if (fVar1 < 1.0) {
    fVar1 = 1.0;
  }
  *(float *)(this + 0x248) = fVar1;
  *(float *)(this + 0x24c) = fVar1;
  return;
}


