/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>::__list_deleter
 * Entry: 008e7120
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,
   std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip> >::__list_deleter() */

void __thiscall
std::
__list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
::__list_deleter(__list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
                 *this)

{
  __list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
    **)(this + 8) = p_Var1;
  *(__list_deleter<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip,std::allocator<dice::bf::ai::AIDebugRenderer::DebugAreaLineStrip>>
    **)p_Var1 = p_Var1;
  return;
}


