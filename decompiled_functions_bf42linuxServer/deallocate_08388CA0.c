// Original: deallocate
// Cleaned: deallocate
// Address: 0x08388CA0


/* std::__simple_alloc<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh, dice::ref2::geom::AnimatedMeshBlock>::BlockInfo,
   std::__default_alloc_template<true, 0>
   >::deallocate(dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::AnimatedMesh, dice::ref2::geom::AnimatedMeshBlock>::BlockInfo*, unsigned int)
    */

void std::
     __simple_alloc<dice::ref2::geom::BStandardMeshTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::AnimatedMesh,dice::ref2::geom::AnimatedMeshBlock>::BlockInfo,std::__default_alloc_template<true,0>>
     ::deallocate(BlockInfo *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 4);
  return;
}

