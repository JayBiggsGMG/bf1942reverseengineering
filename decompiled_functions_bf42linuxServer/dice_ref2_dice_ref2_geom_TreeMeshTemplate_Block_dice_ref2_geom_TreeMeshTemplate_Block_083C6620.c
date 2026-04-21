// Original: __copy<dice::ref2::geom::TreeMeshTemplate::Block*,dice::ref2::geom::TreeMeshTemplate::Block*>
// Cleaned: TreeMeshTemplate::Block
// Address: 0x083C6620


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::ref2::geom::TreeMeshTemplate::Block*
   std::__copy<dice::ref2::geom::TreeMeshTemplate::Block*,
   dice::ref2::geom::TreeMeshTemplate::Block*>(dice::ref2::geom::TreeMeshTemplate::Block*,
   dice::ref2::geom::TreeMeshTemplate::Block*, dice::ref2::geom::TreeMeshTemplate::Block*,
   std::random_access_iterator_tag) */

Block * std::
        __copy<dice::ref2::geom::TreeMeshTemplate::Block*,dice::ref2::geom::TreeMeshTemplate::Block*>
                  (undefined4 *param_1,int param_2,Block *param_3)

{
  int iVar1;
  
  for (iVar1 = param_2 - (int)param_1 >> 4; 0 < iVar1; iVar1 = iVar1 + -1) {
    *(undefined4 *)param_3 = *param_1;
    *(undefined4 *)(param_3 + 4) = param_1[1];
    string::assign((string *)(param_3 + 8));
    *(undefined4 *)(param_3 + 0xc) = param_1[3];
    param_1 = param_1 + 4;
    param_3 = param_3 + 0x10;
  }
  return param_3;
}

