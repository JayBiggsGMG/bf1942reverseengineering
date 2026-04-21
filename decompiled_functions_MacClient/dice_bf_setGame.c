/*
 * Program: Battlefield 1942
 * Function: dice::bf::setGame
 * Entry: 0055d650
 * Naming: semantic
 */


/* dice::bf::setGame(unsigned int) */

void dice::bf::setGame(uint param_1)

{
  ref2::safeRelease<dice::bf::IGame>((IGame **)&game);
  game = (**(code **)(*ref2::classManager + 0x28))(ref2::classManager,param_1,120000,0);
  return;
}


