// Original: ~AIDebugRenderer
// Cleaned: AIDebugRenderer
// Address: 0x0847A870


/* dice::bf::ai::AIDebugRenderer::~AIDebugRenderer() */

void __thiscall dice::bf::ai::AIDebugRenderer::~AIDebugRenderer(AIDebugRenderer *this)

{
  *(undefined ***)this = &PTR__AIDebugRenderer_086fc928;
  std::
  _List_base<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
  ::clear((_List_base<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
           *)(this + 0x14));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x14),0x24);
  std::
  _List_base<dice::bf::ai::AIDebugRenderer::DebugSphereOutline,std::allocator<dice::bf::ai::AIDebugRenderer::DebugSphereOutline>>
  ::clear((_List_base<dice::bf::ai::AIDebugRenderer::DebugSphereOutline,std::allocator<dice::bf::ai::AIDebugRenderer::DebugSphereOutline>>
           *)(this + 0x10));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x10),0x24);
  std::
  _List_base<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
  ::clear((_List_base<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
           *)(this + 0xc));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xc),0x1c);
  std::
  _List_base<dice::bf::ai::AIDebugRenderer::DebugLine,std::allocator<dice::bf::ai::AIDebugRenderer::DebugLine>>
  ::clear((_List_base<dice::bf::ai::AIDebugRenderer::DebugLine,std::allocator<dice::bf::ai::AIDebugRenderer::DebugLine>>
           *)(this + 8));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 8),0x2c);
  IAIDebugRenderer::~IAIDebugRenderer((IAIDebugRenderer *)this);
  operator_delete(this);
  return;
}

