// Original: getNumCollisionLods
// Cleaned: getNumCollisionLods
// Address: 0x083BC2D0


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::getNumCollisionLods() */

int __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::
getNumCollisionLods(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
                    *this)

{
  return *(int *)(*(int *)(this + 0x24) + 0x104) - *(int *)(*(int *)(this + 0x24) + 0x100) >> 2;
}

