// Original: setAssultTeam
// Cleaned: setAssultTeam
// Address: 0x0815FAE0


/* dice::bf::GameServer::setAssultTeam(unsigned char) */

void __thiscall dice::bf::GameServer::setAssultTeam(GameServer *this,uchar param_1)

{
  if ((byte)(param_1 - 1) < 2) {
    this[0x473] = (GameServer)param_1;
  }
  else {
    this[0x473] = (GameServer)0x0;
  }
  return;
}

