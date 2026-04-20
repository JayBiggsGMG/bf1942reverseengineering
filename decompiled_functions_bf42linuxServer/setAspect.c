// Original: setAspect
// Cleaned: setAspect
// Address: 0x0844B550


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::rend::RenderView::setAspect(float) */

void __thiscall dice::ref2::rend::RenderView::setAspect(RenderView *this,float param_1)

{
  longdouble lVar1;
  longdouble lVar2;
  
  lVar1 = (longdouble)param_1;
  lVar2 = (longdouble)_DAT_08674e60;
  if ((byte)(lVar1 < lVar2 | (byte)((ushort)((ushort)(NAN(lVar1) || NAN(lVar2)) << 10) >> 8) |
            (byte)((ushort)((ushort)(lVar1 == lVar2) << 0xe) >> 8)) != 0x40) {
    lVar1 = (longdouble)bf::Setup::getAllowedAspect(bf::setup);
  }
  *(float *)(this + 0x30) = (float)lVar1;
  this[0x311] = (RenderView)0x1;
  this[0x312] = (RenderView)0x1;
  return;
}

