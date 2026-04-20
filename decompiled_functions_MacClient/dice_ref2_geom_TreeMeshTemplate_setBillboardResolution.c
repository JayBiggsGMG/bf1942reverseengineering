/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::TreeMeshTemplate::setBillboardResolution
 * Entry: 00333310
 * Naming: semantic
 */


/* dice::ref2::geom::TreeMeshTemplate::setBillboardResolution(dice::ref2::BaseVector3<unsigned int,
   dice::ref2::VectorTraits3<unsigned int> > const&) */

void __thiscall
dice::ref2::geom::TreeMeshTemplate::setBillboardResolution
          (TreeMeshTemplate *this,BaseVector3 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xe0) = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xe4) = uVar1;
  *(undefined4 *)(this + 0xe8) = uVar2;
  return;
}


