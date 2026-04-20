/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Camera::Camera
 * Entry: 00162dec
 * Naming: semantic
 */


/* dice::ref2::world::Camera::Camera(dice::ref2::world::CameraTemplate const*) */

void __thiscall dice::ref2::world::Camera::Camera(Camera *this,CameraTemplate *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  
  RotationalBundle::RotationalBundle((RotationalBundle *)this,(RotationalBundleTemplate *)param_1);
  *(undefined **)(this + 0x14c) = &DAT_00966b88;
  *(undefined ***)this = &PTR_addRef_009094d8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00909598;
  *(undefined ***)(this + 0x14c) = &PTR_addRef_00909620;
  *(undefined4 *)(this + 0x150) = 1;
  *(float *)(this + 0x158) = 4.2949673e+09;
  *(float *)(this + 0x19c) = 0.3;
  *(float *)(this + 0x1a0) = 8.0;
  this[0x1e4] = (Camera)0x0;
  std::
  __list_deleter<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
  ::__list_deleter((__list_deleter<dice::ref2::world::Camera::Frame,std::allocator<dice::ref2::world::Camera::Frame>>
                    *)(this + 0x1e8));
  uVar1 = *(undefined4 *)(param_1 + 0x1f0);
  this[500] = (Camera)0x0;
  *(undefined4 *)(this + 0x1f8) = uVar1;
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    DAT_00975218 = 0;
    DAT_00975220 = 0x3f800000;
    DAT_00975208 = 0;
    DAT_00975210 = 0x3f80000000000000;
    DAT_009751f8 = 0x3f800000;
    DAT_00975200 = 0;
    BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
    DAT_009751f0 = 0;
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
  }
  uVar3 = DAT_009751f0;
  *(undefined8 *)(this + 0x220) = BaseMatrix4<float>::getIdentity()::identity;
  uVar4 = DAT_009751f8;
  *(undefined8 *)(this + 0x228) = uVar3;
  uVar3 = DAT_00975200;
  *(undefined8 *)(this + 0x230) = uVar4;
  uVar4 = DAT_00975208;
  *(undefined8 *)(this + 0x238) = uVar3;
  uVar3 = DAT_00975210;
  *(undefined8 *)(this + 0x240) = uVar4;
  uVar4 = DAT_00975218;
  *(undefined8 *)(this + 0x248) = uVar3;
  uVar3 = DAT_00975220;
  *(undefined8 *)(this + 0x250) = uVar4;
  *(undefined8 *)(this + 600) = uVar3;
  *(undefined4 *)(this + 0x264) = 0;
  *(undefined4 *)(this + 0x268) = 0xffffffff;
  this[0x270] = (Camera)0x0;
  *(undefined4 *)(this + 0x154) = 3;
  (**(code **)(*(int *)this + 0x100))(this,3,0,0);
  *(undefined4 *)(this + 0x260) = 3;
  *(float *)(this + 0x1a4) = 1.0;
  *(float *)(this + 0x1a8) = 0.0;
  *(float *)(this + 0x1ac) = 0.0;
  *(float *)(this + 0x1b4) = 0.0;
  *(float *)(this + 0x1b8) = 1.0;
  *(float *)(this + 0x1bc) = 0.0;
  *(float *)(this + 0x1c4) = 0.0;
  *(float *)(this + 0x1c8) = 0.0;
  *(float *)(this + 0x1cc) = 1.0;
  *(float *)(this + 0x1d4) = 0.0;
  *(float *)(this + 0x1d8) = 0.0;
  *(float *)(this + 0x1dc) = 0.0;
  *(float *)(this + 0x214) = 0.0;
  *(float *)(this + 0x218) = 0.0;
  *(float *)(this + 0x21c) = -1.0;
  *(float *)(this + 0x208) = 0.0;
  *(float *)(this + 0x20c) = 0.0;
  *(float *)(this + 0x210) = 0.0;
  if (__ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity == '\0') {
    DAT_00975218 = 0;
    DAT_00975220 = 0x3f800000;
    DAT_00975208 = 0;
    DAT_00975210 = 0x3f80000000000000;
    DAT_009751f8 = 0x3f800000;
    DAT_00975200 = 0;
    BaseMatrix4<float>::getIdentity()::identity = 0x3f80000000000000;
    DAT_009751f0 = 0;
    __ZGV__ZZN4dice4ref211BaseMatrix4IfE11getIdentityEvE8identity = '\x01';
  }
  uVar1 = BaseMatrix4<float>::getIdentity()::identity._4_4_;
  *(undefined4 *)(this + 0x220) = BaseMatrix4<float>::getIdentity()::identity._0_4_;
  uVar2 = DAT_009751f0._0_4_;
  *(undefined4 *)(this + 0x224) = uVar1;
  *(undefined4 *)(this + 0x228) = uVar2;
  uVar1 = DAT_009751f8._0_4_;
  *(float *)(this + 0x22c) = 0.0;
  uVar2 = DAT_009751f8._4_4_;
  *(undefined4 *)(this + 0x230) = uVar1;
  uVar1 = DAT_00975200._0_4_;
  *(undefined4 *)(this + 0x234) = uVar2;
  uVar2 = DAT_00975208._0_4_;
  *(undefined4 *)(this + 0x238) = uVar1;
  uVar1 = DAT_00975208._4_4_;
  *(float *)(this + 0x23c) = 0.0;
  uVar5 = DAT_00975210._0_4_;
  *(undefined4 *)(this + 0x240) = uVar2;
  uVar2 = DAT_00975218._0_4_;
  *(undefined4 *)(this + 0x244) = uVar1;
  uVar1 = DAT_00975218._4_4_;
  *(undefined4 *)(this + 0x248) = uVar5;
  uVar5 = DAT_00975220._0_4_;
  *(float *)(this + 0x24c) = 0.0;
  *(undefined4 *)(this + 0x250) = uVar2;
  *(undefined4 *)(this + 0x254) = uVar1;
  *(undefined4 *)(this + 600) = uVar5;
  *(float *)(this + 0x25c) = 1.0;
  *(float *)(this + 0x26c) = 1.0;
  return;
}


