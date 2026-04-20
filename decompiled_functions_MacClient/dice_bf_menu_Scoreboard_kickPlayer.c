/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::kickPlayer
 * Entry: 0045407c
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::kickPlayer() */

bool __thiscall dice::bf::menu::Scoreboard::kickPlayer(Scoreboard *this)

{
  char cVar1;
  
  cVar1 = getMousePointerEnabled(this);
  return cVar1 != '\0';
}


