// Original: getPortalCount
// Cleaned: getPortalCount
// Address: 0x083BC480


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::getPortalCount() const */

undefined4 __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::
getPortalCount(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
               *this)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(this + 0x24) + 0x10c);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  return uVar2;
}

