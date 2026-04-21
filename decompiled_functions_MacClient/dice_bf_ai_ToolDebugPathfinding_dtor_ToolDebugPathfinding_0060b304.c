/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugPathfinding::~ToolDebugPathfinding
 * Entry: 0060b304
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugPathfinding::~ToolDebugPathfinding() */

void __thiscall
dice::bf::ai::ToolDebugPathfinding::~ToolDebugPathfinding(ToolDebugPathfinding *this)

{
  *(undefined ***)this = &PTR_addRef_00941ddc;
  if (this[0x18] != (ToolDebugPathfinding)0x0) {
    releaseResources(this);
  }
  operator_delete(*(void **)(this + 100));
  operator_delete(this);
  return;
}


