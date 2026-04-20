/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SingleplayerMenu::getNumberOfLives
 * Entry: 004c7868
 * Naming: semantic
 */


/* dice::bf::menu::SingleplayerMenu::getNumberOfLives(int) */

int __thiscall
dice::bf::menu::SingleplayerMenu::getNumberOfLives(SingleplayerMenu *this,int param_1)

{
  if (param_1 == 3) {
    param_1 = 10;
  }
  else if (param_1 < 3) {
    if (param_1 == 1) {
      param_1 = 1;
    }
    else if (0 < param_1) {
      param_1 = 5;
    }
  }
  else if (param_1 < 5) {
    param_1 = 0x14;
  }
  return param_1;
}


