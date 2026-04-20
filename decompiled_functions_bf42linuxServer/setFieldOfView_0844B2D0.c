// Original: setFieldOfView
// Cleaned: setFieldOfView
// Address: 0x0844B2D0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::rend::RenderView::setFieldOfView(float) */

void __thiscall dice::ref2::rend::RenderView::setFieldOfView(RenderView *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (setFieldOfView(float)::firstTime != '\0') {
    setFieldOfView(float)::firstTime = '\0';
    m_startFov = param_1;
  }
  fVar5 = *(float *)(this + 0x24);
  if ((byte)(fVar5 < param_1 | (byte)((ushort)((ushort)(NAN(fVar5) || NAN(param_1)) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar5 == param_1) << 0xe) >> 8)) != 0x40) {
    fVar5 = param_1 * _DAT_086648e8;
    fVar1 = _DAT_08665fa8;
    if ((fVar5 <= _DAT_08665fa8) && (fVar1 = fVar5, fVar5 < _DAT_08665fac)) {
      fVar1 = _DAT_08665fac;
    }
    fVar2 = cosf(fVar1);
    fVar1 = param_1 * _DAT_086648e8;
    fVar5 = _DAT_08665fa8;
    if ((fVar1 <= _DAT_08665fa8) && (fVar5 = fVar1, fVar1 < _DAT_08665fac)) {
      fVar5 = _DAT_08665fac;
    }
    fVar3 = sinf(fVar5);
    fVar1 = _DAT_086648e8 * m_startFov;
    fVar5 = _DAT_08665fa8;
    if ((fVar1 <= _DAT_08665fa8) && (fVar5 = fVar1, fVar1 < _DAT_08665fac)) {
      fVar5 = _DAT_08665fac;
    }
    fVar4 = cosf(fVar5);
    fVar1 = _DAT_086648e8 * m_startFov;
    fVar5 = _DAT_08665fa8;
    if ((fVar1 <= _DAT_08665fa8) && (fVar5 = fVar1, fVar1 < _DAT_08665fac)) {
      fVar5 = _DAT_08665fac;
    }
    fVar5 = sinf(fVar5);
    fVar5 = (fVar2 / fVar3) / (fVar4 / fVar5);
    *(float *)(this + 0x1c) = fVar5;
    if ((byte)(fVar5 < 0.0 | (byte)((ushort)((ushort)NAN(fVar5) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar5 == 0.0) << 0xe) >> 8)) == 0x40) {
      *(undefined4 *)(this + 0x20) = 0;
    }
    else {
      *(float *)(this + 0x20) = 1.0 / fVar5;
    }
  }
  this[0x311] = (RenderView)0x1;
  this[0x312] = (RenderView)0x1;
  *(float *)(this + 0x24) = param_1;
  return;
}

