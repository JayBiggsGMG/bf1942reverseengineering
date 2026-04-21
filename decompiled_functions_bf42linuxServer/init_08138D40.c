// Original: init
// Cleaned: init
// Address: 0x08138D40


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::init() */

int __thiscall dice::bf::GameServer::init(GameServer *this,EVP_PKEY_CTX *ctx)

{
  float fVar1;
  char cVar2;
  
  Game::init((EVP_PKEY_CTX *)this);
  *(undefined4 *)(this + 0x1ac) = 0;
  this[100] = (GameServer)0x0;
  fVar1 = 1.0 / g_simulationFps;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  ref2::WorldPref::mTickCount = 0;
  _mWorldTime = (double)(fVar1 * (float)_DAT_08674628);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x10;
  *(undefined4 *)(this + 0x1ec) = 0x447a0000;
  *(undefined4 *)(this + 0x28) = 0;
  (**(code **)(*(int *)this + 0x78))(this,3);
  *(undefined4 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0x1c8) = 0;
  this[0x200] = (GameServer)0x1;
  this[0x201] = (GameServer)0x1;
  *(undefined4 *)(this + 0x204) = 0x40400000;
  *(undefined4 *)(this + 0x20c) = 0x40a00000;
  *(undefined4 *)(this + 0x210) = 0x40a00000;
  *(undefined4 *)(this + 0x214) = 0x41a00000;
  *(undefined4 *)(this + 0x21c) = 0x41200000;
  *(undefined4 *)(this + 0x218) = 0x41200000;
  *(undefined4 *)(this + 0x2e8) = 0x40a00000;
  this[0x6c] = (GameServer)0xa;
  cVar2 = (**(code **)(*(int *)this + 0xb0))(this);
  this[0xd0] = (GameServer)(cVar2 != '\0');
  return 1;
}

