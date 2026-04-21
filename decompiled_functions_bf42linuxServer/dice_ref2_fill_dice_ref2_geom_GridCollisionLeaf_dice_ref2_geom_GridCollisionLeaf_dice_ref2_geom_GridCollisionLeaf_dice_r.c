// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>,dice::ref2::geom::GridCollisionLeaf>
// Cleaned: geom::GridCollisionLeaf
// Address: 0x083C95D0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,
   std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> > >,
   dice::ref2::geom::GridCollisionLeaf>(__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,
   std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,
   std::vector<dice::ref2::geom::GridCollisionLeaf,
   std::allocator<dice::ref2::geom::GridCollisionLeaf> > >, dice::ref2::geom::GridCollisionLeaf
   const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::GridCollisionLeaf*,std::vector<dice::ref2::geom::GridCollisionLeaf,std::allocator<dice::ref2::geom::GridCollisionLeaf>>>,dice::ref2::geom::GridCollisionLeaf>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    do {
      uVar1 = *param_3;
      param_1[1] = param_3[1];
      *param_1 = uVar1;
      uVar1 = param_3[2];
      param_1[3] = param_3[3];
      param_1[2] = uVar1;
      param_1[4] = param_3[4];
      param_1[5] = param_3[5];
      *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_3 + 6);
      vector<unsigned_int,std::allocator<unsigned_int>>::operator=
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 7),
                 (vector *)(param_3 + 7));
      vector<unsigned_short,std::allocator<unsigned_short>>::operator=
                ((vector<unsigned_short,std::allocator<unsigned_short>> *)(param_1 + 10),
                 (vector *)(param_3 + 10));
      vector<unsigned_int,std::allocator<unsigned_int>>::operator=
                ((vector<unsigned_int,std::allocator<unsigned_int>> *)(param_1 + 0xd),
                 (vector *)(param_3 + 0xd));
      param_1 = param_1 + 0x10;
    } while (param_1 != param_2);
  }
  return;
}

