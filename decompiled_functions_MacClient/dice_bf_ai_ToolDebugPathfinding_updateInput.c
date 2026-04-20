/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::updateInput
 * Entry: 0060ba00
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::updateInput(float, dice::ref2::io::GameInput&,
   dice::ref2::io::PlayerInput&, dice::ref2::rend::IRenderView*) */

double dice::bf::ai::ToolDebugPathfinding::updateInput
                 (float param_1,GameInput *param_2,PlayerInput *param_3,IRenderView *param_4)

{
  GameInput GVar1;
  int in_r6;
  GameInput GVar2;
  double dVar3;
  
  dVar3 = (double)param_1;
  if (param_2[0x18] != (GameInput)0x0) {
    GVar2 = (GameInput)0x0;
    if ((*(uint *)(in_r6 + 0xe0) & 0x100) != 0) {
      dVar3 = (double)*(float *)(in_r6 + 0x20);
      GVar2 = (GameInput)(0.5 < dVar3);
    }
    GVar1 = (GameInput)0x0;
    if ((param_2[0x61] == (GameInput)0x0) && ((bool)GVar2)) {
      GVar1 = (GameInput)0x1;
    }
    param_2[0x62] = GVar1;
    param_2[0x61] = GVar2;
  }
  return dVar3;
}


