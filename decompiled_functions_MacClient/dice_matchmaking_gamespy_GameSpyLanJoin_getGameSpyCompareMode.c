/*
 * Program: Battlefield 1942
 * Function: dice::matchmaking::gamespy::GameSpyLanJoin::getGameSpyCompareMode
 * Entry: 0026b414
 * Naming: semantic
 */


/* dice::matchmaking::gamespy::GameSpyLanJoin::getGameSpyCompareMode(dice::matchmaking::CompareMode)
    */

undefined8 __thiscall
dice::matchmaking::gamespy::GameSpyLanJoin::getGameSpyCompareMode(undefined8 param_1,int param_2)

{
  if (param_2 == 2) {
    return 2;
  }
  if (param_2 < 2) {
    if (param_2 == 0) {
      return 0;
    }
    if (-1 < param_2) {
      return 1;
    }
  }
  else if (param_2 < 4) {
    return 3;
  }
  return 2;
}


