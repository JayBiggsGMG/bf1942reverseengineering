// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,std::vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>>,dice::ref2::geom::TreeMeshTemplate::Block>
// Cleaned: TreeMeshTemplate::Block
// Address: 0x083C5F90


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> > >,
   dice::ref2::geom::TreeMeshTemplate::Block>(__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> > >,
   dice::ref2::geom::TreeMeshTemplate::Block const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,std::vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>>,dice::ref2::geom::TreeMeshTemplate::Block>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    string::assign((string *)(param_1 + 2));
    param_1[3] = param_3[3];
  }
  return;
}

