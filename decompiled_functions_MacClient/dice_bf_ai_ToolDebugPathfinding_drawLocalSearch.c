/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::drawLocalSearch
 * Entry: 0060cdb4
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::drawLocalSearch() const */

void __thiscall dice::bf::ai::ToolDebugPathfinding::drawLocalSearch(ToolDebugPathfinding *this)

{
  AIRenderUtil::renderLocalPath
            (*(MapPos **)**(int **)(this + 0x84),(ushort)((undefined4 *)**(int **)(this + 0x84))[1],
             0xff00ff);
  *(float *)(this + 0x68) = 0.0;
  return;
}


