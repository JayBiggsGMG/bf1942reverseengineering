/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::ToolDebugSensing::setActive
 * Entry: 0060ddec
 * Naming: semantic
 */


/* dice::bf::ai::ToolDebugSensing::setActive(__bool8) */

void __thiscall
dice::bf::ai::ToolDebugSensing::setActive(ToolDebugSensing *this,ToolDebugSensing param_2)

{
  CircleRenderer *pCVar1;
  LineRenderer *pLVar2;
  
  if ((this[0xc] == (ToolDebugSensing)0x0) && (param_2 != (ToolDebugSensing)0x0)) {
    this[0x14] = (ToolDebugSensing)0x1;
    this[0x15] = (ToolDebugSensing)0x0;
    pCVar1 = operator_new(0x10);
    if (pCVar1 != (CircleRenderer *)0x0) {
      ref2::rend::CircleRenderer::CircleRenderer(pCVar1,0x10,0);
    }
    *(CircleRenderer **)(this + 0x1c) = pCVar1;
    pLVar2 = operator_new(0x10);
    if (pLVar2 != (LineRenderer *)0x0) {
      ref2::rend::LineRenderer::LineRenderer(pLVar2,0x10,1);
    }
    *(LineRenderer **)(this + 0x20) = pLVar2;
    this[0x70] = (ToolDebugSensing)0x0;
  }
  else if ((this[0xc] != (ToolDebugSensing)0x0) && (param_2 == (ToolDebugSensing)0x0)) {
    if (*(int **)(this + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x1c) + 4))();
    }
    *(undefined4 *)(this + 0x1c) = 0;
    if (*(int **)(this + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x20) + 4))();
    }
    *(undefined4 *)(this + 0x20) = 0;
  }
  this[0xc] = param_2;
  return;
}


