// Original: initPathfinding
// Cleaned: initPathfinding
// Address: 0x08530F80


/* dice::bf::ai::BotMain::initPathfinding(dice::ref2::Pos3 const&, dice::bf::ai::PathCache, float)
    */

undefined1 __thiscall
dice::bf::ai::BotMain::initPathfinding
          (BotMain *this,undefined4 param_1,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_3 == 1) {
    uVar3 = 1;
    uVar2 = *(undefined4 *)(this + 0x14c);
  }
  else if (param_3 < 2) {
    if (param_3 != 0) {
      return 0;
    }
    uVar3 = 0;
    uVar2 = *(undefined4 *)(this + 0x148);
  }
  else {
    if (3 < param_3) {
      return 0;
    }
    uVar3 = 2;
    uVar2 = *(undefined4 *)(this + 0x150);
  }
  uVar1 = initPathfinding(this,uVar2,param_1,uVar3,param_4);
  return uVar1;
}

