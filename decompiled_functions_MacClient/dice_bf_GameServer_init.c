/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::init
 * Entry: 003e5340
 * Naming: semantic
 */


/* dice::bf::GameServer::init() */

undefined8 __thiscall dice::bf::GameServer::init(GameServer *this)

{
  char cVar1;
  
  Game::init();
  this[0x6c] = (GameServer)0x0;
  *(float *)(this + 0x20) = 0.0;
  *(float *)(this + 0x1d0) = 0.0;
  *(float *)(this + 0x1cc) = 0.0;
  ref2::WorldPref::mTickCount = 0;
  ref2::WorldPref::mWorldTime = (1.0 / (double)_g_simulationFps) * 0.0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x10;
  *(float *)(this + 0x21c) = 1000.0;
  *(undefined4 *)(this + 0x28) = 0;
  (**(code **)(*(int *)this + 0x78))(this,3);
  *(undefined4 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0x1f8) = 0;
  this[0x230] = (GameServer)0x1;
  this[0x231] = (GameServer)0x1;
  *(float *)(this + 0x234) = 3.0;
  *(float *)(this + 0x238) = 0.0;
  *(float *)(this + 0x23c) = 5.0;
  *(float *)(this + 0x240) = 5.0;
  *(float *)(this + 0x244) = 20.0;
  *(float *)(this + 0x24c) = 10.0;
  *(float *)(this + 0x248) = 10.0;
  *(float *)(this + 800) = 5.0;
  this[0x74] = (GameServer)0xa;
  cVar1 = (**(code **)(*(int *)this + 0xb0))(this);
  if (cVar1 == '\0') {
    this[0xe0] = (GameServer)0x0;
  }
  else {
    this[0xe0] = (GameServer)0x1;
  }
  return 1;
}


