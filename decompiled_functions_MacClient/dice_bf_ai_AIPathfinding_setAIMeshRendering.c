/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::setAIMeshRendering
 * Entry: 0072da50
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::setAIMeshRendering(__bool8) */

void __thiscall dice::bf::ai::AIPathfinding::setAIMeshRendering(AIPathfinding *this,char param_2)

{
  if ((param_2 == '\0') || (this[0x50] != (AIPathfinding)0x0)) {
    if ((param_2 == '\0') && (this[0x50] != (AIPathfinding)0x0)) {
      AIRenderUtil::cleanUpAIMeshRendering();
      this[0x50] = (AIPathfinding)0x0;
    }
  }
  else {
    AIRenderUtil::initAIMeshRendering();
    this[0x50] = (AIPathfinding)0x1;
  }
  return;
}


