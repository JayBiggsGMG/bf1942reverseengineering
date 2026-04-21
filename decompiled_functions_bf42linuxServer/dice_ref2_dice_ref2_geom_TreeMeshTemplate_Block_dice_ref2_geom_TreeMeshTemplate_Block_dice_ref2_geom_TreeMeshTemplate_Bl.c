// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,std::vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>>,dice::ref2::geom::TreeMeshTemplate::Block*>
// Cleaned: TreeMeshTemplate::Block
// Address: 0x083C60A0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::TreeMeshTemplate::Block*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> > >,
   dice::ref2::geom::TreeMeshTemplate::Block*>(__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,
   std::vector<dice::ref2::geom::TreeMeshTemplate::Block,
   std::allocator<dice::ref2::geom::TreeMeshTemplate::Block> > >,
   dice::ref2::geom::TreeMeshTemplate::Block*, __false_type) */

Block * std::
        __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::TreeMeshTemplate::Block*,std::vector<dice::ref2::geom::TreeMeshTemplate::Block,std::allocator<dice::ref2::geom::TreeMeshTemplate::Block>>>,dice::ref2::geom::TreeMeshTemplate::Block*>
                  (undefined4 *param_1,undefined4 *param_2,Block *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (Block *)0x0) {
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = param_1[1];
      string::string((string *)(param_3 + 8),(string *)(param_1 + 2));
      dice::ref2::SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture>::SmartItf
                ((SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture> *)
                 (param_3 + 0xc),(SmartItf *)(param_1 + 3));
    }
    param_3 = param_3 + 0x10;
  }
  return param_3;
}

