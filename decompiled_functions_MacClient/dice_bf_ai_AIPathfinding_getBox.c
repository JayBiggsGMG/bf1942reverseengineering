/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getBox
 * Entry: 0072c49c
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getBox(int, dice::ref2::Pos2 const&, dice::ref2::Pos2&,
   dice::ref2::Pos2&, dice::ref2::Pos2&) */

void dice::bf::ai::AIPathfinding::getBox
               (int param_1,Pos2 *param_2,Pos2 *param_3,Pos2 *param_4,Pos2 *param_5)

{
  undefined8 in_r8;
  
  (**(code **)(*(int *)param_1 + 0x40))(param_1,param_2,param_3,param_3,param_4,param_5,in_r8);
  return;
}


