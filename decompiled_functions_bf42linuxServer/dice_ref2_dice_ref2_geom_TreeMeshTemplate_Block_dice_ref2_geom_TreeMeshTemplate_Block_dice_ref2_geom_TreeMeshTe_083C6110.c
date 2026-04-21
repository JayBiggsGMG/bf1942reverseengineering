// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,std::vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,std::vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>>>
// Cleaned: TreeMeshTemplate::Block
// Address: 0x083C6110


/* __gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> > >
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> > >
   >(__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> > >, __false_type) */

int * std::
      __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,std::vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>>,__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,std::vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>>>
                (int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      string::string((string *)(puVar1 + 2),(string *)(param_2 + 2));
      dice::ref2::SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture>::SmartItf
                ((SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture> *)
                 (puVar1 + 3),(SmartItf *)(param_2 + 3));
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0x10;
  }
  return param_1;
}

