/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::banPlayer
 * Entry: 0045437c
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::banPlayer() */

bool __thiscall dice::bf::menu::Scoreboard::banPlayer(Scoreboard *this)

{
  char cVar1;
  
  cVar1 = getMousePointerEnabled(this);
  return cVar1 != '\0';
}


