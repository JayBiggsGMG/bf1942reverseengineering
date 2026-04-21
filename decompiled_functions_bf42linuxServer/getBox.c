// Original: getBox
// Cleaned: getBox
// Address: 0x08484180


/* dice::bf::ai::AIPathfinding::getBox(int, dice::ref2::Pos2 const&, dice::ref2::Pos2&,
   dice::ref2::Pos2&, dice::ref2::Pos2&) */

undefined1 __thiscall
dice::bf::ai::AIPathfinding::getBox
          (AIPathfinding *this,int param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4,Pos2 *param_5)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x40))(this,param_1,param_2,param_2,param_3,param_4,param_5);
  return uVar1;
}

