/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::RenderView::RenderView
 * Entry: 0024a7f4
 * Naming: semantic
 */


/* dice::ref2::rend::RenderView::RenderView() */

void __thiscall dice::ref2::rend::RenderView::RenderView(RenderView *this)

{
  RenderView *pRVar1;
  RenderView *pRVar2;
  
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00969d90;
  *(undefined ***)this = &PTR_addRef_009152c8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 0x18) = 0;
  *(float *)(this + 0x1c) = 1.0;
  *(float *)(this + 0x20) = 1.0;
  pRVar2 = this + 0x250;
  *(float *)(this + 0x24) = 1.0471976;
  pRVar1 = this + 0x2b0;
  *(float *)(this + 0x28) = 0.1;
  *(float *)(this + 0x2c) = 1000.0;
  *(float *)(this + 0x30) = 0.75;
  *(float *)(this + 0x34) = 1.0;
  *(float *)(this + 0x38) = 1.0;
  *(float *)(this + 0x1fc) = 0.0;
  *(float *)(this + 0x200) = 0.0;
  *(float *)(this + 0x204) = 0.0;
  do {
    *(float *)pRVar2 = 0.0;
    *(float *)(pRVar2 + 4) = 0.0;
    *(float *)(pRVar2 + 8) = 0.0;
    pRVar2 = pRVar2 + 0xc;
  } while (pRVar2 != this + 0x2b0);
  do {
    *(float *)pRVar1 = 0.0;
    *(float *)(pRVar1 + 4) = 0.0;
    *(float *)(pRVar1 + 8) = 0.0;
    pRVar1 = pRVar1 + 0xc;
  } while (pRVar1 != this + 0x310);
  this[0x310] = (RenderView)0x1;
  this[0x311] = (RenderView)0x1;
  this[0x312] = (RenderView)0x1;
  this[0x313] = (RenderView)0x0;
  *(float *)(this + 0x3c) = 1.0;
  *(float *)(this + 0x40) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x48) = 0.0;
  *(float *)(this + 0x4c) = 0.0;
  *(float *)(this + 0x50) = 1.0;
  *(float *)(this + 0x54) = 0.0;
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x60) = 0.0;
  *(float *)(this + 100) = 1.0;
  *(float *)(this + 0x68) = 0.0;
  *(float *)(this + 0x6c) = 0.0;
  *(float *)(this + 0x70) = 0.0;
  *(float *)(this + 0x74) = 0.0;
  *(float *)(this + 0x78) = 1.0;
  return;
}


