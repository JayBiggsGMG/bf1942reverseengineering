// Original: setTransformation
// Cleaned: setTransformation
// Address: 0x083B7F50


/* dice::ref2::geom::SkidMark::setTransformation(dice::ref2::Mat4 const&) */

void __thiscall dice::ref2::geom::SkidMark::setTransformation(SkidMark *this,Mat4 *param_1)

{
  int iVar1;
  SkidMark *pSVar2;
  
  pSVar2 = this + 0x3c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pSVar2 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    pSVar2 = pSVar2 + 4;
  }
  return;
}

