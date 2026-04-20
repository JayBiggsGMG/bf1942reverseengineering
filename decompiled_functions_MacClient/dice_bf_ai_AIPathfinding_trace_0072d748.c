/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::trace
 * Entry: 0072d748
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::trace(int, dice::ref2::Pos2 const&, dice::ref2::Pos2 const&,
   dice::ref2::Pos2*) */

void __thiscall
dice::bf::ai::AIPathfinding::trace
          (AIPathfinding *this,int param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x44))();
  (**(code **)(*(int *)this + 0x50))(this,param_1,param_2,param_3,uVar1,param_4);
  return;
}


