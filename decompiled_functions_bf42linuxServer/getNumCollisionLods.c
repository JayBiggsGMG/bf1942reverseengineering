// Original: getNumCollisionLods
// Cleaned: getNumCollisionLods
// Address: 0x0838A650


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::getNumCollisionLods() */

int __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::
getNumCollisionLods(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                    *this)

{
  return *(int *)(*(int *)(this + 0x24) + 0x104) - *(int *)(*(int *)(this + 0x24) + 0x100) >> 2;
}

