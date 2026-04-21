/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::isSupported
 * Entry: 0086fc70
 * Naming: semantic
 */


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::StandardMeshTemplate>::isSupported(dice::ref2::geom::IRenderContext*) */

ulonglong __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>::isSupported
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::StandardMeshTemplate>
           *this,IRenderContext *param_1)

{
  ulonglong uVar1;
  int iVar2;
  
  if (param_1 == (IRenderContext *)0x0) {
    uVar1 = 1;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    uVar1 = (ulonglong)(LZCOUNT(iVar2 + 0x1444e706) << 0x20) >> 0x25;
  }
  return uVar1;
}


