/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Frustum::transform
 * Entry: 00265a34
 * Naming: semantic
 */


/* dice::ref2::Frustum::transform(dice::ref2::Mat4 const&) */

void __thiscall dice::ref2::Frustum::transform(Frustum *this,Mat4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  Frustum *pFVar4;
  BasePlane3<float> *this_00;
  undefined8 uVar5;
  undefined8 uVar6;
  
  this_00 = (BasePlane3<float> *)(this + 0x60);
  iVar3 = 0;
  pFVar4 = this;
  do {
    BasePlane3<float>::transform(this_00,(BasePlane3 *)pFVar4,(BaseMatrix4 *)param_1);
    iVar3 = iVar3 + 1;
    pFVar4 = pFVar4 + 0x10;
    this_00 = this_00 + 0x10;
  } while (iVar3 < 6);
  uVar6 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0xcc) = *(undefined8 *)param_1;
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0xd4) = uVar6;
  uVar6 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0xdc) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0xe4) = uVar6;
  uVar6 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0xec) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0xf4) = uVar6;
  uVar6 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0xfc) = uVar5;
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x104) = uVar6;
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0xc0) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0xc4) = uVar2;
  *(undefined4 *)(this + 200) = uVar1;
  return;
}


