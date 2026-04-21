/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::~BStandardMesh
 * Entry: 0085d750
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::~BStandardMesh() */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::
~BStandardMesh(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
               *this)

{
  *(undefined **)this = &DAT_0096b180;
  *(undefined **)(this + 4) = &DAT_0096b228;
  *(undefined **)(this + 8) = &DAT_0096b244;
  *(undefined **)(this + 0xc) = &DAT_0096b25c;
  *(undefined **)(this + 0x10) = &DAT_0096b28c;
  *(undefined **)(this + 0x14) = &DAT_0096b2b0;
  *(undefined **)(this + 0x18) = &DAT_0096b2c8;
  *(undefined **)(this + 0x1c) = &DAT_0096b2e4;
  *(undefined **)(this + 0x20) = &DAT_0096b304;
  if (*(int **)(this + 0x140) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x140) + 4))();
  }
  operator_delete(this);
  return;
}


