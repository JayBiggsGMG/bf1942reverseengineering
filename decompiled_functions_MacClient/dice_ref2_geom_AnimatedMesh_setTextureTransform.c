/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMesh::setTextureTransform
 * Entry: 0085d9b0
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMesh::setTextureTransform(dice::ref2::Mat4 const&) */

void __thiscall
dice::ref2::geom::AnimatedMesh::setTextureTransform(AnimatedMesh *this,Mat4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x14c) = *(undefined8 *)param_1;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x154) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x15c) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x164) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x16c) = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x174) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x17c) = uVar2;
  *(undefined8 *)(this + 0x184) = uVar1;
  return;
}


