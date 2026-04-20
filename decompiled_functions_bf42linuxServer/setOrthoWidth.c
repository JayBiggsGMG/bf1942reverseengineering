// Original: setOrthoWidth
// Cleaned: setOrthoWidth
// Address: 0x0844B5F0


/* dice::ref2::rend::RenderView::setOrthoWidth(float) */

void __thiscall dice::ref2::rend::RenderView::setOrthoWidth(RenderView *this,float param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(this + 0x34);
  if ((byte)(fVar1 < param_1 | (byte)((ushort)((ushort)(NAN(fVar1) || NAN(param_1)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == param_1) << 0xe) >> 8)) != 0x40) {
    *(float *)(this + 0x34) = param_1;
    this[0x311] = (RenderView)0x1;
    this[0x312] = (RenderView)0x1;
  }
  return;
}

