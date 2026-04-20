/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::getClientsideSleepingPhysicsDist
 * Entry: 008922a0
 * Naming: semantic
 */


/* dice::bf::GameClient::getClientsideSleepingPhysicsDist() const */

uint __thiscall dice::bf::GameClient::getClientsideSleepingPhysicsDist(GameClient *this)

{
  return ((uint)(byte)((*(float *)(this + 0x1b4) == 0.0) << 1) << 0x1c) >> 0x1d ^ 1;
}


