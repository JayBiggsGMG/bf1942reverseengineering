// Original: setTransformation
// Cleaned: setTransformation
// Address: 0x0844B690


/* dice::ref2::rend::RenderView::setTransformation(dice::ref2::Mat4 const&) */

void __thiscall dice::ref2::rend::RenderView::setTransformation(RenderView *this,Mat4 *param_1)

{
  int iVar1;
  RenderView *pRVar2;
  
  pRVar2 = this + 0x3c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pRVar2 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    pRVar2 = pRVar2 + 4;
  }
  this[0x310] = (RenderView)0x1;
  this[0x312] = (RenderView)0x1;
  return;
}

