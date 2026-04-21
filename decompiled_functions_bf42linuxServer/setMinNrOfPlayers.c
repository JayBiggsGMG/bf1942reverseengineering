// Original: setMinNrOfPlayers
// Cleaned: setMinNrOfPlayers
// Address: 0x08144FA0


/* dice::bf::GameServer::setMinNrOfPlayers(unsigned int) */

void __thiscall dice::bf::GameServer::setMinNrOfPlayers(GameServer *this,uint param_1)

{
  *(uint *)(this + 0xcc) = param_1;
  return;
}

