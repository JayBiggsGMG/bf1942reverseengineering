/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::setName
 * Entry: 00705620
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::setName(std::string const&) */

void dice::bf::ai::BotMain::setName(string *param_1)

{
  AIPlayer::setName(*(string **)(param_1 + 0xb0));
  return;
}


