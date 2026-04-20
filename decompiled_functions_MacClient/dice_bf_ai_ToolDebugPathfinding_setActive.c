/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::setActive
 * Entry: 0060b994
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::setActive(__bool8) */

void __thiscall
dice::bf::ai::ToolDebugPathfinding::setActive
          (ToolDebugPathfinding *this,ToolDebugPathfinding param_2)

{
  if ((this[0x18] == (ToolDebugPathfinding)0x0) && (param_2 != (ToolDebugPathfinding)0x0)) {
    requireResources(this);
  }
  else if ((this[0x18] != (ToolDebugPathfinding)0x0) && (param_2 == (ToolDebugPathfinding)0x0)) {
    releaseResources(this);
  }
  this[0x18] = param_2;
  return;
}


