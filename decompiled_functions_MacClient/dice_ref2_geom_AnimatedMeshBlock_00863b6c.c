/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::AnimatedMeshBlock::AnimatedMeshBlock
 * Entry: 00863b6c
 * Naming: semantic
 */


/* dice::ref2::geom::AnimatedMeshBlock::AnimatedMeshBlock(dice::ref2::geom::AnimatedMeshBlock
   const&) */

void __thiscall
dice::ref2::geom::AnimatedMeshBlock::AnimatedMeshBlock
          (AnimatedMeshBlock *this,AnimatedMeshBlock *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  lVar6 = (longlong)(int)this;
  std::string::string((string *)this,(string *)param_1);
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  *(undefined4 **)(this + 0xc) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(this + 0x14) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 **)(this + 0x20) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  puVar1 = *(undefined4 **)(param_1 + 0x40);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(this + 0x2c) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x30) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x34) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x38) = uVar3;
  *(undefined4 *)(this + 0x3c) = uVar2;
  *(undefined4 **)(this + 0x40) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  uVar4 = *(uint *)(param_1 + 0x48);
  *(undefined4 *)(this + 0x44) = 0;
  uVar5 = *(uint *)(param_1 + 0x44);
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  local_14 = (uint)local_14._1_3_;
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::init<unsigned_short_const*>
            (lVar6 + 0x44,(ulonglong)uVar5,(ulonglong)uVar5 + ((ulonglong)uVar4 & 0x7fffffff) * 2,
             local_14);
  uVar4 = *(uint *)(param_1 + 0x54);
  *(undefined4 *)(this + 0x50) = 0;
  uVar5 = *(uint *)(param_1 + 0x50);
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::
  init<dice::ref2::Vec3_const*>
            (lVar6 + 0x50,(ulonglong)uVar5,(ulonglong)uVar5 + (ulonglong)uVar4 * 0xc,local_20);
  uVar4 = *(uint *)(param_1 + 0x60);
  *(undefined4 *)(this + 0x5c) = 0;
  uVar5 = *(uint *)(param_1 + 0x5c);
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  local_1c = (uint)local_1c._1_3_;
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::
  init<dice::ref2::Vec3_const*>
            (lVar6 + 0x5c,(ulonglong)uVar5,(ulonglong)uVar5 + (ulonglong)uVar4 * 0xc,local_1c);
  uVar4 = *(uint *)(param_1 + 0x6c);
  *(undefined4 *)(this + 0x68) = 0;
  uVar5 = *(uint *)(param_1 + 0x68);
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  local_18 = (uint)local_18._1_3_;
  std::__vec_deleter<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::
  init<dice::ref2::Vec2_const*>
            (lVar6 + 0x68,(ulonglong)uVar5,(ulonglong)uVar5 + ((ulonglong)uVar4 & 0x1fffffff) * 8,
             local_18);
  puVar1 = *(undefined4 **)(param_1 + 0x74);
  *(undefined4 **)(this + 0x74) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)();
  }
  return;
}


