/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIDebugRenderer::AIDebugRenderer
 * Entry: 0070974c
 * Naming: semantic
 */


/* dice::bf::ai::AIDebugRenderer::AIDebugRenderer() */

void __thiscall dice::bf::ai::AIDebugRenderer::AIDebugRenderer(AIDebugRenderer *this)

{
  LineRenderer *pLVar1;
  CircleRenderer *pCVar2;
  
  IAIDebugRenderer::IAIDebugRenderer((IAIDebugRenderer *)this);
  *(undefined ***)this = &PTR__AIDebugRenderer_00945420;
  this[4] = (AIDebugRenderer)0x1;
  std::
  __list_deleter<dice::bf::ai::AIDebugRenderer::DebugLine,std::allocator<dice::bf::ai::AIDebugRenderer::DebugLine>>
  ::__list_deleter((__list_deleter<dice::bf::ai::AIDebugRenderer::DebugLine,std::allocator<dice::bf::ai::AIDebugRenderer::DebugLine>>
                    *)(this + 8));
  std::
  __list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
  ::__list_deleter((__list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
                    *)(this + 0x14));
  std::
  __list_deleter<dice::bf::ai::AIDebugRenderer::DebugSphereOutline,std::allocator<dice::bf::ai::AIDebugRenderer::DebugSphereOutline>>
  ::__list_deleter((__list_deleter<dice::bf::ai::AIDebugRenderer::DebugSphereOutline,std::allocator<dice::bf::ai::AIDebugRenderer::DebugSphereOutline>>
                    *)(this + 0x20));
  std::
  __list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
  ::__list_deleter((__list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
                    *)(this + 0x2c));
  pLVar1 = operator_new(0x10);
  if (pLVar1 != (LineRenderer *)0x0) {
    ref2::rend::LineRenderer::LineRenderer(pLVar1,0x40,1);
  }
  *(LineRenderer **)(this + 0x38) = pLVar1;
  pCVar2 = operator_new(0x10);
  if (pCVar2 != (CircleRenderer *)0x0) {
    ref2::rend::CircleRenderer::CircleRenderer(pCVar2,0x10,1);
  }
  *(CircleRenderer **)(this + 0x3c) = pCVar2;
  return;
}


