// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>,unsigned_int,dice::ref2::geom::StandardMeshBlock>
// Cleaned: geom::StandardMeshBlock
// Address: 0x083AF400


/* __gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > >, unsigned int,
   dice::ref2::geom::StandardMeshBlock>(__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,
   std::vector<dice::ref2::geom::StandardMeshBlock,
   std::allocator<dice::ref2::geom::StandardMeshBlock> > >, unsigned int,
   dice::ref2::geom::StandardMeshBlock const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshBlock*,std::vector<dice::ref2::geom::StandardMeshBlock,std::allocator<dice::ref2::geom::StandardMeshBlock>>>,unsigned_int,dice::ref2::geom::StandardMeshBlock>
                (int *param_1,int param_2,int param_3,string *param_4)

{
  string *this;
  int iVar1;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    this = (string *)*param_1;
    iVar1 = 0;
    if (this != (string *)0x0) {
      string::string(this,param_4);
      *(undefined4 *)(this + 4) = *(undefined4 *)(param_4 + 4);
      dice::ref2::SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock>::
      SmartItf((SmartItf<dice::ref2::rend::IVertexBlock,&dice::ref2::rend::IID_IVertexBlock> *)
               (this + 8),(SmartItf *)(param_4 + 8));
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_4 + 0xc);
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_4 + 0x10);
      dice::ref2::SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock>::
      SmartItf((SmartItf<dice::ref2::rend::IIndexBlock,&dice::ref2::rend::IID_IIndexBlock> *)
               (this + 0x14),(SmartItf *)(param_4 + 0x14));
      *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_4 + 0x18);
      *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_4 + 0x1c);
      *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_4 + 0x20);
      *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_4 + 0x24);
      *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_4 + 0x28);
      *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_4 + 0x2c);
      *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_4 + 0x30);
      iVar1 = *param_1;
    }
    *param_1 = iVar1 + 0x34;
  }
  return param_1;
}

