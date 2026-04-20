/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::queryInterface
 * Entry: 008d0a88
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::queryInterface(unsigned int) const */

ToolDebugPathfinding * __thiscall
dice::bf::ai::ToolDebugPathfinding::queryInterface(ToolDebugPathfinding *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 0xcf856)) {
    this = (ToolDebugPathfinding *)0x0;
  }
  return this;
}


