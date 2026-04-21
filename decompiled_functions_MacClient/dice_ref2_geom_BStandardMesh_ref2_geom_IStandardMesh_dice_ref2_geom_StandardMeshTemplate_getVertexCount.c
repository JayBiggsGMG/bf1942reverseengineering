/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::getVertexCount
 * Entry: 00870834
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::getVertexCount() const */

undefined8 __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::
getVertexCount(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
               *this)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)(this + 0x24);
  if ((*(int *)(iVar1 + 0x124) != 0) &&
     (piVar2 = *(int **)(*(int *)(iVar1 + 0x120) + *(int *)(iVar1 + 0xf4) * 4), piVar2 != (int *)0x0
     )) {
    uVar3 = (**(code **)(*piVar2 + 0x18))();
    return uVar3;
  }
  return 0;
}


