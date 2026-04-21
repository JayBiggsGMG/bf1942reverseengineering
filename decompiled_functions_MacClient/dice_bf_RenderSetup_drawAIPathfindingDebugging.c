/*
 * Program: Battlefield 1942
 * Function: dice::bf::RenderSetup::drawAIPathfindingDebugging
 * Entry: 005ca480
 * Naming: semantic
 */


/* dice::bf::RenderSetup::drawAIPathfindingDebugging() */

void __thiscall dice::bf::RenderSetup::drawAIPathfindingDebugging(RenderSetup *this)

{
  int iVar1;
  
  if (((game != (int *)0x0) && (*(int *)(setup + 0x1b0) != 0)) &&
     (iVar1 = (**(code **)(*game + 0x24))(game,**(undefined4 **)(setup + 0x1ac)), iVar1 != 0)) {
    (**(code **)(*ai::toolDebugPathfinding + 0x10))(ai::toolDebugPathfinding,iVar1);
    (**(code **)(*ai::toolDebugPathfinding + 0x14))(ai::toolDebugPathfinding,1);
    if ((*(int *)(iVar1 + 0x74) != 0) && (*(int *)(this + 8) != 0)) {
      (**(code **)(*ai::toolDebugPathfinding + 0x20))();
    }
  }
  return;
}


