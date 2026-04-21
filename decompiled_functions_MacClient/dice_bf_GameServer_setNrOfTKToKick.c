/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setNrOfTKToKick
 * Entry: 003ed8c0
 * Naming: semantic
 */


/* dice::bf::GameServer::setNrOfTKToKick(float) */

void __thiscall dice::bf::GameServer::setNrOfTKToKick(GameServer *this,float param_1)

{
  if (0.0 <= *(float *)(this + 0x530)) {
    *(float *)(this + 0x530) = param_1;
  }
  else {
    *(float *)(this + 0x530) = 0.0;
  }
  return;
}


