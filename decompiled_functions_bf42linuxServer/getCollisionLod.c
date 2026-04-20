// Original: getCollisionLod
// Cleaned: getCollisionLod
// Address: 0x0838A620


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::getCollisionLod() */

undefined4 __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::
getCollisionLod(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                *this)

{
  return *(undefined4 *)(*(int *)(this + 0x24) + 0xe4);
}

