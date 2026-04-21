/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Scoreboard::getMousePointerEnabled
 * Entry: 00454bc8
 * Naming: semantic
 */


/* dice::bf::menu::Scoreboard::getMousePointerEnabled() */

undefined8 __thiscall dice::bf::menu::Scoreboard::getMousePointerEnabled(Scoreboard *this)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  if ((this[0xb8] == (Scoreboard)0x0) && (this[0x3f] == (Scoreboard)0x0)) {
    uVar1 = 0;
  }
  return uVar1;
}


