/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::~BStandardMesh
 * Entry: 0086f918
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::~BStandardMesh() */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::
~BStandardMesh(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
               *this)

{
  *(undefined **)this = &DAT_0096d744;
  *(undefined **)(this + 4) = &DAT_0096d7ec;
  *(undefined **)(this + 8) = &DAT_0096d808;
  *(undefined **)(this + 0xc) = &DAT_0096d820;
  *(undefined **)(this + 0x10) = &DAT_0096d850;
  *(undefined **)(this + 0x14) = &DAT_0096d874;
  *(undefined **)(this + 0x18) = &DAT_0096d88c;
  *(undefined **)(this + 0x1c) = &DAT_0096d8a8;
  *(undefined **)(this + 0x20) = &DAT_0096d8c8;
  if (*(int **)(this + 0x140) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x140) + 4))();
  }
  operator_delete(this);
  return;
}


