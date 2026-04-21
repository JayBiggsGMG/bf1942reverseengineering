// Original: ~GameSpyHost
// Cleaned: GameSpyHost
// Address: 0x08111BF0


/* dice::matchmaking::gamespy::GameSpyHost::~GameSpyHost() */

void __thiscall dice::matchmaking::gamespy::GameSpyHost::~GameSpyHost(GameSpyHost *this)

{
  *(undefined ***)this = &PTR_update_086c6288;
  if (this[0x14] != (GameSpyHost)0x0) {
    this[0x14] = (GameSpyHost)0x0;
    stop(this);
  }
  operator_delete(*(void **)(this + 0xc));
  operator_delete(*(void **)(this + 4));
  operator_delete(this);
  return;
}

