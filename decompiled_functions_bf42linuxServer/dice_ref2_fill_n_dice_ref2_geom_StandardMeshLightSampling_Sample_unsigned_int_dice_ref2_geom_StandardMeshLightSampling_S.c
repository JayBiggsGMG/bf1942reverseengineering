// Original: __uninitialized_fill_n_aux<dice::ref2::geom::StandardMeshLightSampling::Sample*,unsigned_int,dice::ref2::geom::StandardMeshLightSampling::Sample>
// Cleaned: StandardMeshLightSampling::Sample
// Address: 0x083BDE10


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::StandardMeshLightSampling::Sample*
   std::__uninitialized_fill_n_aux<dice::ref2::geom::StandardMeshLightSampling::Sample*, unsigned
   int, 
   dice::ref2::geom::StandardMeshLightSampling::Sample>(dice::ref2::geom::StandardMeshLightSampling::Sample*,
   unsigned int, dice::ref2::geom::StandardMeshLightSampling::Sample const&, __false_type) */

Sample * std::
         __uninitialized_fill_n_aux<dice::ref2::geom::StandardMeshLightSampling::Sample*,unsigned_int,dice::ref2::geom::StandardMeshLightSampling::Sample>
                   (Sample *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (Sample *)0x0) {
      *(undefined4 *)param_1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
      *(undefined4 *)(param_1 + 8) = param_3[2];
      *(undefined4 *)(param_1 + 0xc) = param_3[3];
      *(undefined4 *)(param_1 + 0x10) = param_3[4];
      *(undefined4 *)(param_1 + 0x14) = param_3[5];
    }
    param_1 = param_1 + 0x18;
  }
  return param_1;
}

