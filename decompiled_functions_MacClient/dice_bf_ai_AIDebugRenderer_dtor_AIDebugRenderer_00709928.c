/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIDebugRenderer::~AIDebugRenderer
 * Entry: 00709928
 * Naming: semantic
 */


/* dice::bf::ai::AIDebugRenderer::~AIDebugRenderer() */

void __thiscall dice::bf::ai::AIDebugRenderer::~AIDebugRenderer(AIDebugRenderer *this)

{
  longlong lVar1;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  AIDebugRenderer *local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  AIDebugRenderer *local_2c;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  AIDebugRenderer *local_20;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  AIDebugRenderer *local_14 [5];
  
  lVar1 = (longlong)(int)this;
  *(undefined ***)this = &PTR__AIDebugRenderer_00945420;
  if (*(int **)(this + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x38) + 4))();
    *(undefined4 *)(this + 0x38) = 0;
  }
  if (*(int **)(this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x3c) + 4))();
    *(undefined4 *)(this + 0x3c) = 0;
  }
  local_38 = this + 0x30;
  local_3c = *(undefined4 *)(this + 0x34);
  std::
  __list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
  ::erase(auStack_40,lVar1 + 0x2c,&local_3c,&local_38);
  local_2c = this + 0x24;
  local_30 = *(undefined4 *)(this + 0x28);
  std::
  __list_deleter<dice::bf::ai::AIDebugRenderer::DebugSphereOutline,std::allocator<dice::bf::ai::AIDebugRenderer::DebugSphereOutline>>
  ::erase(auStack_34,lVar1 + 0x20,&local_30,&local_2c);
  local_20 = this + 0x18;
  local_24 = *(undefined4 *)(this + 0x1c);
  std::
  __list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
  ::erase(auStack_28,lVar1 + 0x14,&local_24,&local_20);
  local_14[0] = this + 0xc;
  local_18 = *(undefined4 *)(this + 0x10);
  std::
  __list_deleter<dice::bf::ai::AIDebugRenderer::DebugLine,std::allocator<dice::bf::ai::AIDebugRenderer::DebugLine>>
  ::erase(auStack_1c,lVar1 + 8,&local_18,local_14);
  IAIDebugRenderer::~IAIDebugRenderer((IAIDebugRenderer *)this);
  operator_delete(this);
  return;
}


