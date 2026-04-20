// Original: fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>>,dice::ref2::geom::StandardMeshLightSampling::Sample>
// Cleaned: StandardMeshLightSampling::Sample
// Address: 0x083BDD70


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,
   std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,
   std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample> > >,
   dice::ref2::geom::StandardMeshLightSampling::Sample>(__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,
   std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,
   std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample> > >,
   __gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,
   std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,
   std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample> > >,
   dice::ref2::geom::StandardMeshLightSampling::Sample const&) */

void std::
     fill<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>>,dice::ref2::geom::StandardMeshLightSampling::Sample>
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
    param_1[5] = param_3[5];
  }
  return;
}

