/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::setAssultTeam
 * Entry: 00400604
 * Naming: semantic
 */


/* dice::bf::GameServer::setAssultTeam(unsigned char) */

void __thiscall dice::bf::GameServer::setAssultTeam(GameServer *this,uchar param_1)

{
  if ((byte)(param_1 - 1) < 2) {
    this[0x4ab] = (GameServer)param_1;
    return;
  }
  this[0x4ab] = (GameServer)0x0;
  return;
}


