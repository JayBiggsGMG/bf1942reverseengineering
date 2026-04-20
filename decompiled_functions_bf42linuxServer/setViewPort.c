// Original: setViewPort
// Cleaned: setViewPort
// Address: 0x0844B2A0


/* dice::ref2::rend::RenderView::setViewPort(dice::ref2::Vec4) */

void dice::ref2::rend::RenderView::setViewPort
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  *(undefined4 *)(param_1 + 0x14) = param_5;
  return;
}

