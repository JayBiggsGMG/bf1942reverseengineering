// Original: getVertexCount
// Cleaned: getVertexCount
// Address: 0x083BC300


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::getVertexCount() const */

undefined4 __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::
getVertexCount(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
               *this)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(this + 0x24);
  if ((*(int *)(iVar1 + 0x104) - *(int *)(iVar1 + 0x100) >> 2 == 0) ||
     (piVar2 = *(int **)(*(int *)(iVar1 + 0x100) + *(int *)(iVar1 + 0xe4) * 4), piVar2 == (int *)0x0
     )) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x18))(piVar2);
  }
  return uVar3;
}

