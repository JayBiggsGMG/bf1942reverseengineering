// Original: setEnable
// Cleaned: setEnable
// Address: 0x0847A9B0


/* dice::bf::ai::AIDebugRenderer::setEnable(bool) */

void __thiscall dice::bf::ai::AIDebugRenderer::setEnable(AIDebugRenderer *this,bool param_1)

{
  if ((this[4] != (AIDebugRenderer)0x0) && (!param_1)) {
    (**(code **)(*(int *)this + 0x18))(this);
  }
  this[4] = (AIDebugRenderer)param_1;
  return;
}

