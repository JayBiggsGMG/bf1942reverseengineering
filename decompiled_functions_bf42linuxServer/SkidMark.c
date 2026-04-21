// Original: SkidMark
// Cleaned: SkidMark
// Address: 0x083B7CB0


/* dice::ref2::geom::SkidMark::SkidMark(dice::ref2::geom::SkidMarkTemplate&) */

void __thiscall dice::ref2::geom::SkidMark::SkidMark(SkidMark *this,SkidMarkTemplate *param_1)

{
  undefined4 uVar1;
  
  *(SkidMarkTemplate **)(this + 8) = param_1;
  *(undefined ***)this = &PTR_addRef_086f4da8;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (SkidMark)0x1;
  *(undefined4 *)(this + 0x80) = 0x3f800000;
  (*(code *)**(undefined4 **)param_1)(param_1);
  *(undefined4 *)(this + 0x14) = 0x4b18967f;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0x4b18967f;
  *(undefined4 *)(this + 0x1c) = 0x4b18967f;
  *(undefined4 *)(this + 0x20) = 0xcb18967f;
  *(undefined4 *)(this + 0x28) = 0xcb18967f;
  *(undefined4 *)(this + 0x24) = 0xcb18967f;
  this[0x34] = (SkidMark)0x1;
  LocalBoundingBox::calcRadius((LocalBoundingBox *)(this + 0x14));
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(this + 0x14) = 0xc1c80000;
  *(undefined4 *)(this + 0x1c) = 0xc1c80000;
  *(undefined4 *)(this + 0x18) = 0xc0a00000;
  *(undefined4 *)(this + 0x20) = 0x41c80000;
  *(undefined4 *)(this + 0x28) = 0x41c80000;
  *(undefined4 *)(this + 0x24) = 0x40a00000;
  this[0x34] = (SkidMark)0x1;
  uVar1 = SkidMarkTemplate::getVertexMemory(param_1);
  *(undefined4 *)(this + 0x10) = uVar1;
  return;
}

