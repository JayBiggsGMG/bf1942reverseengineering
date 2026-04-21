/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeRenderer::addTree
 * Entry: 0033772c
 * Naming: semantic
 */


/* dice::ref2::geom::TreeRenderer::addTree(dice::ref2::geom::ITreeMesh*) */

void __thiscall dice::ref2::geom::TreeRenderer::addTree(TreeRenderer *this,ITreeMesh *param_1)

{
  uint local_10;
  ITreeMesh *local_c [3];
  
  local_10 = (uint)local_10._1_3_;
  local_c[0] = param_1;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 0x20,local_c,local_10);
  return;
}


