/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsWing::PhysicsWing
 * Entry: 0004e6c4
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsWing::PhysicsWing(dice::ref2::world::WingTemplate const*,
   dice::ref2::world::ICompositeObject const*) */

void __thiscall
dice::ref2::world::PhysicsWing::PhysicsWing
          (PhysicsWing *this,WingTemplate *param_1,ICompositeObject *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  PhysicsNode::PhysicsNode((PhysicsNode *)this);
  *(undefined ***)this = &PTR_addRef_008f48e0;
  *(undefined4 *)(this + 0x98) = 1;
  *(ICompositeObject **)(this + 0xa0) = param_2;
  *(WingTemplate **)(this + 0x9c) = param_1;
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
    DAT_00975218 = 0;
    DAT_00975220 = 0x3f800000;
    DAT_00975208 = 0;
    DAT_00975210 = 0x3f80000000000000;
    DAT_009751f8 = 0x3f800000;
    DAT_00975200 = 0;
    BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
    DAT_009751f0 = 0;
  }
  uVar1 = BaseMatrix4<float>::getIdentity()::identity._4_4_;
  *(undefined4 *)(this + 0xa4) = BaseMatrix4<float>::getIdentity()::identity._0_4_;
  uVar2 = DAT_009751f0._0_4_;
  *(undefined4 *)(this + 0xa8) = uVar1;
  *(undefined4 *)(this + 0xac) = uVar2;
  uVar1 = DAT_009751f8._0_4_;
  *(float *)(this + 0xb0) = 0.0;
  uVar2 = DAT_009751f8._4_4_;
  *(undefined4 *)(this + 0xb4) = uVar1;
  uVar1 = DAT_00975200._0_4_;
  *(undefined4 *)(this + 0xb8) = uVar2;
  uVar2 = DAT_00975208._0_4_;
  *(undefined4 *)(this + 0xbc) = uVar1;
  uVar1 = DAT_00975208._4_4_;
  *(float *)(this + 0xc0) = 0.0;
  uVar3 = DAT_00975210._0_4_;
  *(undefined4 *)(this + 0xc4) = uVar2;
  uVar2 = DAT_00975218._0_4_;
  *(undefined4 *)(this + 200) = uVar1;
  uVar1 = DAT_00975218._4_4_;
  *(undefined4 *)(this + 0xcc) = uVar3;
  uVar3 = DAT_00975220._0_4_;
  *(float *)(this + 0xd0) = 0.0;
  *(undefined4 *)(this + 0xd4) = uVar2;
  *(undefined4 *)(this + 0xd8) = uVar1;
  *(undefined4 *)(this + 0xdc) = uVar3;
  *(float *)(this + 0xe0) = 1.0;
  return;
}


