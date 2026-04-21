/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::setReconnectPassword
 * Entry: 0088e510
 * Naming: semantic
 */


/* dice::bf::Game::setReconnectPassword(std::string const&) */

void __thiscall dice::bf::Game::setReconnectPassword(Game *this,string *param_1)

{
  std::string::assign((string *)(this + 0xf4),param_1);
  return;
}


