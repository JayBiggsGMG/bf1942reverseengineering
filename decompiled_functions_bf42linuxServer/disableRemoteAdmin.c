// Original: disableRemoteAdmin
// Cleaned: disableRemoteAdmin
// Address: 0x08066CC0


/* dice::bf::Game::disableRemoteAdmin() */

void __thiscall dice::bf::Game::disableRemoteAdmin(Game *this)

{
  *(undefined1 *)(setup + 0x360) = 0;
  this[0x8c] = (Game)0x0;
  return;
}

