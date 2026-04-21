/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::drawMesh
 * Entry: 00327678
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshRenderer::drawMesh(dice::ref2::geom::IStandardMesh*,
   dice::ref2::rend::IRenderView*, dice::ref2::geom::IRenderContext*) */

void __thiscall
dice::ref2::geom::StandardMeshRenderer::drawMesh
          (StandardMeshRenderer *this,IStandardMesh *param_1,IRenderView *param_2,
          IRenderContext *param_3)

{
  longlong lVar1;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  IStandardMesh *local_20 [8];
  
  lVar1 = (longlong)(int)this;
  if ((*(IRenderView **)(this + 0x80) != param_2) || (*(IRenderContext **)(this + 0x84) != param_3))
  {
    *(IRenderView **)(this + 0x80) = param_2;
    *(IRenderContext **)(this + 0x84) = param_3;
  }
  local_20[0] = param_1;
  if ((byte)param_1[0x5c] < 0xff) {
    local_30 = (uint)local_30._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (lVar1 + 0x50,local_20,local_30);
  }
  else if (*(float *)(param_1 + 0xf0) == -1.0) {
    if (*(int *)(*(int *)(param_1 + 0x24) + 0x78) == 2) {
      local_28 = local_28 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (lVar1 + 0x50,local_20,local_28);
    }
    local_24 = (uint)local_24._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (lVar1 + 0x44,local_20,local_24);
  }
  else {
    local_2c = (uint)local_2c._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (lVar1 + 0x5c,local_20,local_2c);
  }
  return;
}


