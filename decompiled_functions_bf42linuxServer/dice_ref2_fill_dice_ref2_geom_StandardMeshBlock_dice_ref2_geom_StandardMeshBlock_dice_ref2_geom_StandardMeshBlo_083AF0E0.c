// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>,dice::ref2::geom::StandardMeshBlock>
// Cleaned: geom::StandardMeshBlock
// Address: 0x083AF0E0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > >,
   dice::ref2::geom::StandardMeshBlock>(__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > >, dice::ref2::geom::StandardMeshBlock
   const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>,dice::ref2::geom::StandardMeshBlock>
               (string *param_1,string *param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x34) {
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
  }
  return;
}

