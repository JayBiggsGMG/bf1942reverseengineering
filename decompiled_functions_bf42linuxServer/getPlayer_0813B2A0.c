// Original: getPlayer
// Cleaned: getPlayer
// Address: 0x0813B2A0


/* dice::bf::GameServer::getPlayer(int) const */

void __thiscall dice::bf::GameServer::getPlayer(GameServer *this,int param_1)

{
  (**(code **)(*ref2::world::playerManager + 0x18))(ref2::world::playerManager,param_1);
  return;
}

