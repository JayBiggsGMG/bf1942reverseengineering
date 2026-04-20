/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>::__list_deleter
 * Entry: 008e75ac
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,
   std::allocator<dice::bf::ai::AIDebugRenderer::DebugText> >::__list_deleter() */

void __thiscall
std::
__list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
::__list_deleter(__list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
                 *this)

{
  __list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
    **)(this + 8) = p_Var1;
  *(__list_deleter<dice::bf::ai::AIDebugRenderer::DebugText,std::allocator<dice::bf::ai::AIDebugRenderer::DebugText>>
    **)p_Var1 = p_Var1;
  return;
}


