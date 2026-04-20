/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::StandardMeshRenderer::addMesh
 * Entry: 003274d8
 * Naming: semantic
 */


/* dice::ref2::geom::StandardMeshRenderer::addMesh(dice::ref2::geom::IStandardMesh*) */

void __thiscall
dice::ref2::geom::StandardMeshRenderer::addMesh(StandardMeshRenderer *this,IStandardMesh *param_1)

{
  IStandardMesh *pIStack0000001c;
  uint local_10;
  
  local_10 = (uint)local_10._1_3_;
  pIStack0000001c = param_1;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 0x38,&stack0x0000001c,local_10);
  return;
}


