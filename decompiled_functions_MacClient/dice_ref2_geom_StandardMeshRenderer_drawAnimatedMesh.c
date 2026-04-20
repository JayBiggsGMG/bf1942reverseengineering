/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::drawAnimatedMesh
 * Entry: 003275e4
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshRenderer::drawAnimatedMesh(dice::ref2::geom::IStandardMesh*,
   dice::ref2::rend::IRenderView*, dice::ref2::geom::IRenderContext*) */

void __thiscall
dice::ref2::geom::StandardMeshRenderer::drawAnimatedMesh
          (StandardMeshRenderer *this,IStandardMesh *param_1,IRenderView *param_2,
          IRenderContext *param_3)

{
  uint local_10;
  uint local_c;
  IStandardMesh *local_8 [2];
  
  if ((*(IRenderView **)(this + 0x80) != param_2) || (*(IRenderContext **)(this + 0x84) != param_3))
  {
    *(IRenderView **)(this + 0x80) = param_2;
    *(IRenderContext **)(this + 0x84) = param_3;
  }
  local_8[0] = param_1;
  if (*(float *)(param_1 + 0xf0) == -1.0) {
    local_c = (uint)local_c._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0x68,local_8,local_c);
  }
  else {
    local_10 = (uint)local_10._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              ((longlong)(int)this + 0x74,local_8,local_10);
  }
  return;
}


