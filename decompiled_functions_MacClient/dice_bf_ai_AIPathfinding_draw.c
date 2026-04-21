/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::draw
 * Entry: 0072dac4
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::draw(dice::ref2::rend::IRenderView*) const */

void dice::bf::ai::AIPathfinding::draw(IRenderView *param_1)

{
  if (param_1[0x50] != (IRenderView)0x0) {
    AIRenderUtil::renderAIMeshes();
  }
  return;
}


