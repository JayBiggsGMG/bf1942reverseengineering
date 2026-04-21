// Original: setTransformation
// Cleaned: setTransformation
// Address: 0x0838A250


/* dice::ref2::geom::BStandardMesh<dice::ref2::geom::IStandardMesh,
   dice::ref2::geom::AnimatedMeshTemplate>::setTransformation(dice::ref2::Mat4 const&) */

void __thiscall
dice::ref2::geom::
BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>::
setTransformation(BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>
                  *this,Mat4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate> *pBVar3;
  
  if ((this[100] ==
       (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>)0x0)
     && (*(Mat4 **)(this + 0xa8) = param_1,
        this[0xac] !=
        (BStandardMesh<dice::ref2::geom::IStandardMesh,dice::ref2::geom::AnimatedMeshTemplate>)0x0))
  {
    puVar1 = (undefined4 *)scale(this,*(Mat4 **)(this + 0xa8),(Vec3 *)(this + 0x50));
    pBVar3 = this + 0xb0;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pBVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      pBVar3 = pBVar3 + 4;
    }
  }
  return;
}

