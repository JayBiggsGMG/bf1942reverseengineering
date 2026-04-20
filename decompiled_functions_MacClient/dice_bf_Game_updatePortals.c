/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::updatePortals
 * Entry: 00551014
 * Naming: semantic
 */


/* dice::bf::Game::updatePortals(float) */

void dice::bf::Game::updatePortals(float param_1)

{
  char cVar1;
  double dVar2;
  
  dVar2 = (double)param_1;
  if ((ai::IAIMain::instance != (int *)0x0) &&
     (cVar1 = (**(code **)(*ai::IAIMain::instance + 0x1c))(dVar2), cVar1 != '\0')) {
    (**(code **)(*ref2::world::portalManager + 0x3c))(dVar2);
  }
  return;
}


