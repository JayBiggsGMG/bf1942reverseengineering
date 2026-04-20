// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,dice::ref2::geom::AnimatedMeshBlock>
// Cleaned: geom::AnimatedMeshBlock
// Address: 0x0838C380


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >,
   dice::ref2::geom::AnimatedMeshBlock>(__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,
   std::vector<dice::ref2::geom::AnimatedMeshBlock,
   std::allocator<dice::ref2::geom::AnimatedMeshBlock> > >, dice::ref2::geom::AnimatedMeshBlock
   const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::AnimatedMeshBlock*,std::vector<dice::ref2::geom::AnimatedMeshBlock,std::allocator<dice::ref2::geom::AnimatedMeshBlock>>>,dice::ref2::geom::AnimatedMeshBlock>
               (string *param_1,string *param_2,int param_3)

{
  if (param_1 != param_2) {
    do {
      string::assign(param_1);
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_3 + 0x10);
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_3 + 0x14);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_3 + 0x18);
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_3 + 0x20);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_3 + 0x24);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_3 + 0x28);
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_3 + 0x2c);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_3 + 0x30);
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_3 + 0x34);
      vector<short,std::allocator<short>>::operator=
                ((vector<short,std::allocator<short>> *)(param_1 + 0x38),(vector *)(param_3 + 0x38))
      ;
      vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::operator=
                ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(param_1 + 0x44),
                 (vector *)(param_3 + 0x44));
      vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::operator=
                ((vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>> *)(param_1 + 0x50),
                 (vector *)(param_3 + 0x50));
      vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::operator=
                ((vector<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>> *)(param_1 + 0x5c),
                 (vector *)(param_3 + 0x5c));
      *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_3 + 0x68);
      param_1 = param_1 + 0x6c;
    } while (param_1 != param_2);
  }
  return;
}

