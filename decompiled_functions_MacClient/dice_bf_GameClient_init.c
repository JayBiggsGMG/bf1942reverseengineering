/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::init
 * Entry: 00407bb4
 * Naming: semantic
 */


/* dice::bf::GameClient::init() */

undefined8 __thiscall dice::bf::GameClient::init(GameClient *this)

{
  Game::init();
  Setup::clearMapList(setup);
  this[0x6c] = (GameClient)0x0;
  *(float *)(this + 0x20) = 0.0;
  ref2::WorldPref::mWorldTime = (1.0 / (double)_g_simulationFps) * 0.0;
  ref2::WorldPref::mTickCount = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0x100;
  *(undefined4 *)(this + 0x28) = 0;
  _memset(*(void **)(this + 0x104),0,0x100);
  return 1;
}


