// Original: setSpawnCoord
// Cleaned: setSpawnCoord
// Address: 0x08533820


/* dice::bf::ai::BotMain::setSpawnCoord(dice::ref2::Vec3 const&) */

BotMain * __thiscall dice::bf::ai::BotMain::setSpawnCoord(BotMain *this,Vec3 *param_1)

{
  *(undefined4 *)(this + 0x1d8) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x1dc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x1e0) = *(undefined4 *)(param_1 + 8);
  return this + 0x1d8;
}

