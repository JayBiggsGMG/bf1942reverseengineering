// Original: setNrOfRounds
// Cleaned: setNrOfRounds
// Address: 0x08144D00


/* dice::bf::GameServer::setNrOfRounds(int) */

void __thiscall dice::bf::GameServer::setNrOfRounds(GameServer *this,int param_1)

{
  *(int *)(this + 0x2f0) = param_1;
  *(int *)(this + 0x2f4) = param_1;
  return;
}

