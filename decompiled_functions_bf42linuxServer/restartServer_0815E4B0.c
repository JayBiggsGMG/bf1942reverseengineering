// Original: restartServer
// Cleaned: restartServer
// Address: 0x0815E4B0


/* dice::bf::GameServer::restartServer() */

void __thiscall dice::bf::GameServer::restartServer(GameServer *this)

{
  this[0x467] = (GameServer)0x1;
  (**(code **)(*(int *)this + 0x78))(this,2);
  (**(code **)(*ref2::world::scoreManager + 0x54))(ref2::world::scoreManager,0);
  return;
}

