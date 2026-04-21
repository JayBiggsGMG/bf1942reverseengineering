// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock_const*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>,dice::ref2::geom::StandardMeshBlock*>
// Cleaned: geom::StandardMeshBlock
// Address: 0x083AED60


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::StandardMeshBlock*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock
   const*, std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > >,
   dice::ref2::geom::StandardMeshBlock*>(__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock
   const*, std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock const*,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > >, dice::ref2::geom::StandardMeshBlock*,
   __false_type) */

StandardMeshBlock *
std::
__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock_const*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>,dice::ref2::geom::StandardMeshBlock*>
          (string *param_1,string *param_2,string *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x34) {
    if (param_3 != (string *)0x0) {
      string::string(param_3,param_1);
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
      SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
               (param_3 + 8),(SmartItf *)(param_1 + 8));
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
      SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
               (param_3 + 0x14),(SmartItf *)(param_1 + 0x14));
      *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_1 + 0x30);
    }
    param_3 = param_3 + 0x34;
  }
  return (StandardMeshBlock *)param_3;
}

