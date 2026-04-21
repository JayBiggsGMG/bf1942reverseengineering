/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::initPathfinding
 * Entry: 007014f4
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::initPathfinding(dice::ref2::Pos3 const&, dice::bf::ai::PathCache, float)
    */

undefined8 dice::bf::ai::BotMain::initPathfinding(BotMain *param_1,undefined8 param_2,int param_3)

{
  undefined8 uVar1;
  
  if (param_3 == 1) {
    uVar1 = initPathfinding(param_1,*(undefined4 *)(param_1 + 0x18c),param_2);
  }
  else {
    if (param_3 < 1) {
      if (-1 < param_3) {
        uVar1 = initPathfinding(param_1,*(undefined4 *)(param_1 + 0x188),param_2);
        return uVar1;
      }
    }
    else if (param_3 < 4) {
      uVar1 = initPathfinding(param_1,*(undefined4 *)(param_1 + 400),param_2,2);
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


