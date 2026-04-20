/*
 * Program: Battlefield 1942
 * Function: std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>::pair
 * Entry: 00865be0
 * Naming: semantic
 */


/* std::pair<unsigned int const, dice::ref2::geom::AnimatedMeshBlock>::pair(std::pair<unsigned int
   const, dice::ref2::geom::AnimatedMeshBlock> const&) */

void __thiscall
std::pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock>::pair
          (pair<unsigned_int_const,dice::ref2::geom::AnimatedMeshBlock> *this,pair *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  dice::ref2::geom::StandardMeshBlock::StandardMeshBlock
            ((StandardMeshBlock *)(this + 4),(StandardMeshBlock *)(param_1 + 4));
  dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,dice::ref2::rend::IID_IIndexBlock>::SmartItf
            ((SmartItf<dice::ref2::rend::IIndexBlock,dice::ref2::rend::IID_IIndexBlock> *)
             (this + 0x44),(SmartItf *)(param_1 + 0x44));
  vector<short,std::allocator<short>>::vector
            ((vector<short,std::allocator<short>> *)(this + 0x48),(vector *)(param_1 + 0x48));
  vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::vector
            ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0x54),
             (vector *)(param_1 + 0x54));
  vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::vector
            ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(this + 0x60),
             (vector *)(param_1 + 0x60));
  vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::vector
            ((vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)(this + 0x6c),
             (vector *)(param_1 + 0x6c));
  dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,dice::ref2::rend::IID_IVertexBlock>::SmartItf
            ((SmartItf<dice::ref2::rend::IVertexBlock,dice::ref2::rend::IID_IVertexBlock> *)
             (this + 0x78),(SmartItf *)(param_1 + 0x78));
  return;
}


