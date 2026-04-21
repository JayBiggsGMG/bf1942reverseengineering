// Original: isSupported
// Cleaned: isSupported
// Address: 0x0838A1F0


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::isSupported(dice::ref2::geom::IRenderContext*) */

bool __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::isSupported
          (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
           *this,IRenderContext *param_1)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = true;
  if (param_1 != (IRenderContext *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1 + 0xc))(param_1);
    bVar2 = iVar1 == IID_IReplaceShaderContext;
  }
  return bVar2;
}

