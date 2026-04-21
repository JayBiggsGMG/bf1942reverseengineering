// Original: AIDebugRenderer
// Cleaned: AIDebugRenderer
// Address: 0x0847A6F0


/* dice::bf::ai::AIDebugRenderer::AIDebugRenderer() */

void __thiscall dice::bf::ai::AIDebugRenderer::AIDebugRenderer(AIDebugRenderer *this)

{
  undefined4 uVar1;
  
  IAIDebugRenderer::IAIDebugRenderer((IAIDebugRenderer *)this);
  *(undefined ***)this = &PTR__AIDebugRenderer_086fc928;
  this[4] = (AIDebugRenderer)0x1;
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::bf::ai::AIDebugRenderer::DebugLine>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 8) + 4) = *(int *)(this + 8);
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0xc) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0xc) + 4) = *(int *)(this + 0xc);
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::bf::ai::AIDebugRenderer::DebugSphereOutline>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x10) + 4) = *(int *)(this + 0x10);
  uVar1 = std::
          __simple_alloc<std::_List_node<dice::bf::ai::AIDebugRenderer::DebugText>,std::__default_alloc_template<true,0>>
          ::allocate(1);
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)uVar1 = uVar1;
  *(int *)(*(int *)(this + 0x14) + 4) = *(int *)(this + 0x14);
  return;
}

