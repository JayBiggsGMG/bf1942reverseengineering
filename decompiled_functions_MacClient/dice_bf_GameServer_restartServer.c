/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::restartServer
 * Entry: 003feb58
 * Naming: semantic
 */


/* dice::bf::GameServer::restartServer() */

void __thiscall dice::bf::GameServer::restartServer(GameServer *this)

{
  this[0x49f] = (GameServer)0x1;
  (**(code **)(*(int *)this + 0x78))(this,2);
  (**(code **)(*ref2::world::scoreManager + 0x54))(ref2::world::scoreManager,0);
  return;
}


