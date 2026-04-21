// Original: init
// Cleaned: init
// Address: 0x08061880


/* dice::bf::Game::init() */

int dice::bf::Game::init(EVP_PKEY_CTX *ctx)

{
  Setup::loadAdminSettings(setup);
  return 1;
}

