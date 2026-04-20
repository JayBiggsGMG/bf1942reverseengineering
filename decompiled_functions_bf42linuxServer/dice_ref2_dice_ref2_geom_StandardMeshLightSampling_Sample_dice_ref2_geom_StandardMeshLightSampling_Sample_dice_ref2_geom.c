// Original: __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>>,dice::ref2::geom::StandardMeshLightSampling::Sample*>
// Cleaned: StandardMeshLightSampling::Sample
// Address: 0x083BDE60


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::StandardMeshLightSampling::Sample*
   std::__uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,
   std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,
   std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample> > >,
   dice::ref2::geom::StandardMeshLightSampling::Sample*>(__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,
   std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,
   std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,
   std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,
   std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample> > >,
   dice::ref2::geom::StandardMeshLightSampling::Sample*, __false_type) */

Sample * std::
         __uninitialized_copy_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>>,dice::ref2::geom::StandardMeshLightSampling::Sample*>
                   (undefined4 *param_1,undefined4 *param_2,Sample *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (Sample *)0x0) {
      *(undefined4 *)param_3 = *param_1;
      *(undefined4 *)(param_3 + 4) = param_1[1];
      *(undefined4 *)(param_3 + 8) = param_1[2];
      *(undefined4 *)(param_3 + 0xc) = param_1[3];
      *(undefined4 *)(param_3 + 0x10) = param_1[4];
      *(undefined4 *)(param_3 + 0x14) = param_1[5];
    }
    param_3 = param_3 + 0x18;
  }
  return param_3;
}

