/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::BObject
 * Entry: 0082f404
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::BObject(dice::ref2::world::IObjectTemplate
   const*) */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::ICompositeObject>::BObject
          (BObject<dice::ref2::world::ICompositeObject> *this,IObjectTemplate *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 uVar5;
  
  lVar4 = (longlong)(int)this;
  *(undefined **)this = &DAT_00966b88;
  *(undefined **)this = &DAT_00967238;
  uVar3 = lVar4 + 8;
  do {
    uVar3 = uVar3 + 0x10;
  } while ((uVar3 & 0xffffffff) != (lVar4 + 0x48U & 0xffffffff));
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined **)this = &DAT_00968a40;
  *(undefined **)(this + 0x6c) = &DAT_00968b00;
  *(undefined4 *)(this + 0x70) = 0;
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
  uVar1 = DAT_009751f0;
  *(undefined8 *)(this + 0x74) = BaseMatrix4<float>::getIdentity()::identity;
  uVar2 = DAT_009751f8;
  *(undefined8 *)(this + 0x7c) = uVar1;
  uVar1 = DAT_00975200;
  *(undefined8 *)(this + 0x84) = uVar2;
  uVar2 = DAT_00975208;
  *(undefined8 *)(this + 0x8c) = uVar1;
  uVar1 = DAT_00975210;
  *(undefined8 *)(this + 0x94) = uVar2;
  uVar2 = DAT_00975218;
  *(undefined8 *)(this + 0x9c) = uVar1;
  uVar1 = DAT_00975220;
  *(undefined8 *)(this + 0xa4) = uVar2;
  *(undefined8 *)(this + 0xac) = uVar1;
  *(float *)(this + 0xb4) = 0.01;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(BObject<dice::ref2::world::ICompositeObject> **)(this + 0xc0) = this + 0xbc;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  this[0xd8] = (BObject<dice::ref2::world::ICompositeObject>)0x0;
  *(float *)(this + 0x3c) = 474711.0;
  *(IObjectTemplate **)(this + 0x4c) = param_1;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 4) = 0x2090400;
  if (mObjectManagerImpl == (int *)0x0) {
    mObjectManagerImpl = (int *)(**(code **)(*objectManager + 8))(objectManager,&DAT_0000c35b);
  }
  uVar5 = (**(code **)(*mObjectManagerImpl + 0xd4))();
  *(undefined4 *)(this + 0x48) = uVar5;
  (**(code **)(*mObjectManagerImpl + 0xd8))(mObjectManagerImpl,lVar4);
  return;
}


