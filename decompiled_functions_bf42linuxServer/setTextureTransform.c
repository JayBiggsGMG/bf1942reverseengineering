// Original: setTextureTransform
// Cleaned: setTextureTransform
// Address: 0x08387EF0


/* dice::ref2::geom::AnimatedMesh::setTextureTransform(dice::ref2::Mat4 const&) */

void __thiscall
dice::ref2::geom::AnimatedMesh::setTextureTransform(AnimatedMesh *this,Mat4 *param_1)

{
  int iVar1;
  AnimatedMesh *pAVar2;
  
  pAVar2 = this + 0x148;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pAVar2 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    pAVar2 = pAVar2 + 4;
  }
  return;
}

