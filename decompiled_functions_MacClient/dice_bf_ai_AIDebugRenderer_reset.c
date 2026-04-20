/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIDebugRenderer::reset
 * Entry: 0070a294
 * Naming: semantic
 */


/* dice::bf::ai::AIDebugRenderer::reset() */

undefined8 __thiscall dice::bf::ai::AIDebugRenderer::reset(AIDebugRenderer *this)

{
  longlong lVar1;
  LineRenderer *pLVar2;
  CircleRenderer *pCVar3;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  AIDebugRenderer *local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  AIDebugRenderer *local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  AIDebugRenderer *local_20 [8];
  
  lVar1 = (longlong)(int)this;
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))();
  }
  if (*(int **)(this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x3c) + 4))();
  }
  pLVar2 = operator_new(0x10);
  if (pLVar2 != (LineRenderer *)0x0) {
    ref2::rend::LineRenderer::LineRenderer(pLVar2,0x40,1);
  }
  *(LineRenderer **)(this + 0x38) = pLVar2;
  pCVar3 = operator_new(0x10);
  if (pCVar3 != (CircleRenderer *)0x0) {
    ref2::rend::CircleRenderer::CircleRenderer(pCVar3,0x10,1);
  }
  *(CircleRenderer **)(this + 0x3c) = pCVar3;
  local_38 = this + 0xc;
  local_3c = *(undefined4 *)(this + 0x10);
  std::
  __list_deleter<dice::bf::ai::AIDebugRenderer::DebugLine,std::allocator<dice::bf::ai::AIDebugRenderer::DebugLine>>
  ::erase(auStack_40,lVar1 + 8,&local_3c,&local_38);
  local_2c = this + 0x24;
  local_30 = *(undefined4 *)(this + 0x28);
  std::
  __list_deleter<dice::bf::ai::AIDebugRenderer::DebugSphereOutline,std::allocator<dice::bf::ai::AIDebugRenderer::DebugSphereOutline>>
  ::erase(auStack_34,lVar1 + 0x20,&local_30,&local_2c);
  local_20[0] = this + 0x30;
  local_24 = *(undefined4 *)(this + 0x34);
  std::
  __list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
  ::erase(auStack_28,lVar1 + 0x2c,&local_24,local_20);
  return 1;
}


