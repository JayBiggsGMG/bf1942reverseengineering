// Original: __uninitialized_fill_n_aux<dice::ref2::geom::TreeMeshTemplate::Block*,unsigned_int,dice::ref2::geom::TreeMeshTemplate::Block>
// Cleaned: TreeMeshTemplate::Block
// Address: 0x083C6040


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::TreeMeshTemplate::Block*
   std::__uninitialized_fill_n_aux<dice::ref2::geom::TreeMeshTemplate::Block*, unsigned int,
   dice::ref2::geom::TreeMeshTemplate::Block>(dice::ref2::geom::TreeMeshTemplate::Block*, unsigned
   int, dice::ref2::geom::TreeMeshTemplate::Block const&, __false_type) */

Block * std::
        __uninitialized_fill_n_aux<dice::ref2::geom::TreeMeshTemplate::Block*,unsigned_int,dice::ref2::geom::TreeMeshTemplate::Block>
                  (Block *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (Block *)0x0) {
      *(undefined4 *)param_1 = *param_3;
      *(undefined4 *)(param_1 + 4) = param_3[1];
      string::string((string *)(param_1 + 8),(string *)(param_3 + 2));
      dice::ref2::SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture>::SmartItf
                ((SmartItf<dice::ref2::rend::ITexture,&dice::ref2::rend::IID_ITexture> *)
                 (param_1 + 0xc),(SmartItf *)(param_3 + 3));
    }
    param_1 = param_1 + 0x10;
  }
  return param_1;
}

