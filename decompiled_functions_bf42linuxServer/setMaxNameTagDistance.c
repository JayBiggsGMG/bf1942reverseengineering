// Original: setMaxNameTagDistance
// Cleaned: setMaxNameTagDistance
// Address: 0x0815F730


/* dice::bf::GameServer::setMaxNameTagDistance(float, float) */

void __thiscall
dice::bf::GameServer::setMaxNameTagDistance(GameServer *this,float param_1,float param_2)

{
  *(float *)(this + 0x80) = param_1;
  *(float *)(this + 0x84) = param_2;
  Setup::setNameTagDistance(setup);
  return;
}

