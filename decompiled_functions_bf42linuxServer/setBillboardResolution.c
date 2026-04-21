// Original: setBillboardResolution
// Cleaned: setBillboardResolution
// Address: 0x083C4CF0


/* dice::ref2::geom::TreeMeshTemplate::setBillboardResolution(dice::ref2::BaseVector3<unsigned int,
   dice::ref2::VectorTraits3<unsigned int> > const&) */

void __thiscall
dice::ref2::geom::TreeMeshTemplate::setBillboardResolution
          (TreeMeshTemplate *this,BaseVector3 *param_1)

{
  *(undefined4 *)(this + 200) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xcc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xd0) = *(undefined4 *)(param_1 + 8);
  return;
}

