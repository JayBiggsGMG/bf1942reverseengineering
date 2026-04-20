/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::RenderView::setTransformation
 * Entry: 0024ad34
 * Naming: semantic
 */


/* dice::ref2::rend::RenderView::setTransformation(dice::ref2::Mat4 const&) */

void __thiscall dice::ref2::rend::RenderView::setTransformation(RenderView *this,Mat4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x3c) = *(undefined8 *)param_1;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x44) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x4c) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x54) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x5c) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 100) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x6c) = uVar2;
  *(undefined8 *)(this + 0x74) = uVar1;
  this[0x310] = (RenderView)0x1;
  this[0x312] = (RenderView)0x1;
  return;
}


