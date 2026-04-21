// Original: RenderView
// Cleaned: RenderView
// Address: 0x0844B1C0


/* dice::ref2::rend::RenderView::RenderView() */

void __thiscall dice::ref2::rend::RenderView::RenderView(RenderView *this)

{
  *(undefined4 *)(this + 0x24) = 0x3f860a92;
  *(undefined ***)this = &PTR_addRef_086fa108;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x3f800000;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  *(undefined4 *)(this + 0x28) = 0x3dcccccd;
  *(undefined4 *)(this + 0x2c) = 0x447a0000;
  *(undefined4 *)(this + 0x30) = 0x3f400000;
  *(undefined4 *)(this + 0x34) = 0x3f800000;
  *(undefined4 *)(this + 0x38) = 0x3f800000;
  Frustum::Frustum((Frustum *)(this + 0x13c));
  *(undefined4 *)(this + 0x3c) = 0x3f800000;
  this[0x310] = (RenderView)0x1;
  this[0x311] = (RenderView)0x1;
  this[0x312] = (RenderView)0x1;
  this[0x313] = (RenderView)0x0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x4c),0.0,1.0,0.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x5c),0.0,0.0,1.0,0.0);
  BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
            ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)(this + 0x6c),0.0,0.0,0.0,1.0);
  return;
}

