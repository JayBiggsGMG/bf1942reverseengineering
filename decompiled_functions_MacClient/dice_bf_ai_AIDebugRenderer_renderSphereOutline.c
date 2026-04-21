/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIDebugRenderer::renderSphereOutline
 * Entry: 00709c50
 * Naming: semantic
 */


/* dice::bf::ai::AIDebugRenderer::renderSphereOutline(dice::ref2::Vec3 const&, float, unsigned int,
   float) */

void dice::bf::ai::AIDebugRenderer::renderSphereOutline
               (Vec3 *param_1,float param_2,uint param_3,float param_4)

{
  double dVar1;
  undefined1 auStack_40 [4];
  Vec3 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  float local_24;
  float local_20;
  
  if (param_1[4] != '\0') {
    local_38 = *(undefined4 *)param_3;
    local_34 = *(undefined4 *)(param_3 + 4);
    local_30 = *(undefined4 *)(param_3 + 8);
    local_2c = param_2;
    local_24 = param_4;
    dVar1 = (double)(**(code **)(*IAITimer::instance + 8))();
    local_3c = param_1 + 0x24;
    local_20 = (float)dVar1;
    std::
    __list_deleter<dice::bf::ai::AIDebugRenderer::DebugSphereOutline,std::allocator<dice::bf::ai::AIDebugRenderer::DebugSphereOutline>>
    ::insert(auStack_40,(longlong)(int)param_1 + 0x20,&local_3c,&local_38);
  }
  return;
}


