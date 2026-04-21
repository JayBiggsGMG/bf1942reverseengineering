// Original: __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>>,unsigned_int,dice::ref2::geom::StandardMeshLightSampling::Sample>
// Cleaned: StandardMeshLightSampling::Sample
// Address: 0x083BDF10


/* __gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,
   std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,
   std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample> > >
   std::__uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,
   std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,
   std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample> > >, unsigned int,
   dice::ref2::geom::StandardMeshLightSampling::Sample>(__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,
   std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,
   std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample> > >, unsigned int,
   dice::ref2::geom::StandardMeshLightSampling::Sample const&, __false_type) */

int * std::
      __uninitialized_fill_n_aux<__gnu_cxx::__normal_iterator<dice::ref2::geom::StandardMeshLightSampling::Sample*,std::vector<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>>,unsigned_int,dice::ref2::geom::StandardMeshLightSampling::Sample>
                (int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = param_2;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_4;
      puVar1[1] = param_4[1];
      puVar1[2] = param_4[2];
      puVar1[3] = param_4[3];
      puVar1[4] = param_4[4];
      puVar1[5] = param_4[5];
      iVar2 = *param_1;
    }
    *param_1 = iVar2 + 0x18;
  }
  return param_1;
}

