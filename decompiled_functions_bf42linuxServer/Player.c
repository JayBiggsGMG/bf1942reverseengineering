// Original: Player
// Cleaned: Player
// Address: 0x082668D0


/* dice::ref2::world::Player::Player() */

void __thiscall dice::ref2::world::Player::Player(Player *this)

{
  *(undefined ***)this = &PTR_addRef_086dc028;
  *(undefined ***)(this + 4) = &PTR_addRef_086dc094;
  *(undefined4 *)(this + 8) = 1;
  *(undefined4 *)(this + 0xc) = 0;
  LOCK();
  DAT_08712738 = DAT_08712738 + 1;
  UNLOCK();
  *(undefined1 **)(this + 0x10) = &DAT_0871273c;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  return;
}

