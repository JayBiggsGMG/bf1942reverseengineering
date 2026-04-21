// Original: reset
// Cleaned: reset
// Address: 0x0847A970


/* dice::bf::ai::AIDebugRenderer::reset() */

undefined4 __thiscall dice::bf::ai::AIDebugRenderer::reset(AIDebugRenderer *this)

{
  std::
  _List_base<dice::bf::ai::AIDebugRenderer::DebugLine,std::allocator<dice::bf::ai::AIDebugRenderer::DebugLine>>
  ::clear((_List_base<dice::bf::ai::AIDebugRenderer::DebugLine,std::allocator<dice::bf::ai::AIDebugRenderer::DebugLine>>
           *)(this + 8));
  std::
  _List_base<dice::bf::ai::AIDebugRenderer::DebugSphereOutline,std::allocator<dice::bf::ai::AIDebugRenderer::DebugSphereOutline>>
  ::clear((_List_base<dice::bf::ai::AIDebugRenderer::DebugSphereOutline,std::allocator<dice::bf::ai::AIDebugRenderer::DebugSphereOutline>>
           *)(this + 0x10));
  std::
  _List_base<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
  ::clear((_List_base<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
           *)(this + 0x14));
  return 1;
}

