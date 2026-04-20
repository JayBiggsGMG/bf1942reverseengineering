/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIDebugRenderer::renderLine
 * Entry: 00709a58
 * Naming: semantic
 */


/* dice::bf::ai::AIDebugRenderer::renderLine(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   unsigned int, float) */

void __thiscall
dice::bf::ai::AIDebugRenderer::renderLine
          (AIDebugRenderer *this,Vec3 *param_1,Vec3 *param_2,uint param_3,float param_4)

{
  double dVar1;
  undefined1 auStack_40 [4];
  AIDebugRenderer *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  float local_1c;
  float local_18;
  
  if (this[4] != (AIDebugRenderer)0x0) {
    local_38 = *(undefined4 *)param_1;
    local_34 = *(undefined4 *)(param_1 + 4);
    local_30 = *(undefined4 *)(param_1 + 8);
    local_2c = *(undefined4 *)param_2;
    local_28 = *(undefined4 *)(param_2 + 4);
    local_24 = *(undefined4 *)(param_2 + 8);
    local_20 = param_3;
    local_1c = param_4;
    dVar1 = (double)(**(code **)(*IAITimer::instance + 8))();
    local_3c = this + 0xc;
    local_18 = (float)dVar1;
    std::
    __list_deleter<dice::bf::ai::AIDebugRenderer::DebugLine,std::allocator<dice::bf::ai::AIDebugRenderer::DebugLine>>
    ::insert(auStack_40,(longlong)(int)this + 8,&local_3c,&local_38);
  }
  return;
}


