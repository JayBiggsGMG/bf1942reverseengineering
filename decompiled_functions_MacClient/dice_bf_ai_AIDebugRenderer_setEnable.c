/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIDebugRenderer::setEnable
 * Entry: 0070a3b4
 * Naming: semantic
 */


/* dice::bf::ai::AIDebugRenderer::setEnable(__bool8) */

void __thiscall
dice::bf::ai::AIDebugRenderer::setEnable(AIDebugRenderer *this,AIDebugRenderer param_2)

{
  if ((this[4] != (AIDebugRenderer)0x0) && (param_2 == (AIDebugRenderer)0x0)) {
    (**(code **)(*(int *)this + 0x18))();
  }
  this[4] = param_2;
  return;
}


