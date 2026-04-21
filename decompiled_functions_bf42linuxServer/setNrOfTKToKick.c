// Original: setNrOfTKToKick
// Cleaned: setNrOfTKToKick
// Address: 0x08141A90


/* dice::bf::GameServer::setNrOfTKToKick(float) */

void __thiscall dice::bf::GameServer::setNrOfTKToKick(GameServer *this,float param_1)

{
  if (0.0 <= *(float *)(this + 0x4d8)) {
    *(float *)(this + 0x4d8) = param_1;
  }
  else {
    *(undefined4 *)(this + 0x4d8) = 0;
  }
  return;
}

