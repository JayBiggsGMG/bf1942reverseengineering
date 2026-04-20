/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::GridCollisionLeaf::GridCollisionLeaf
 * Entry: 0085a590
 * Naming: semantic
 */


/* dice::ref2::geom::GridCollisionLeaf::GridCollisionLeaf(dice::ref2::geom::GridCollisionLeaf
   const&) */

void __thiscall
dice::ref2::geom::GridCollisionLeaf::GridCollisionLeaf
          (GridCollisionLeaf *this,GridCollisionLeaf *param_1)

{
  GridCollisionLeaf GVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  lVar6 = (longlong)(int)this;
  uVar7 = *(undefined8 *)(param_1 + 8);
  uVar3 = *(uint *)(param_1 + 0x20);
  GVar1 = param_1[0x18];
  *(undefined8 *)this = *(undefined8 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *(undefined8 *)(this + 8) = uVar7;
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x10) = uVar2;
  *(undefined4 *)(this + 0x14) = uVar4;
  uVar5 = *(uint *)(param_1 + 0x1c);
  this[0x18] = GVar1;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  local_20 = (uint)local_20._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
            (lVar6 + 0x1c,(ulonglong)uVar5,(ulonglong)uVar5 + ((ulonglong)uVar3 & 0x3fffffff) * 4,
             local_20);
  uVar3 = *(uint *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x28) = 0;
  uVar5 = *(uint *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  local_1c = (uint)local_1c._1_3_;
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::init<unsigned_short_const*>
            (lVar6 + 0x28,(ulonglong)uVar5,(ulonglong)uVar5 + ((ulonglong)uVar3 & 0x7fffffff) * 2,
             local_1c);
  uVar3 = *(uint *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x34) = 0;
  uVar5 = *(uint *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  local_18 = (uint)local_18._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
            (lVar6 + 0x34,(ulonglong)uVar5,(ulonglong)uVar5 + ((ulonglong)uVar3 & 0x3fffffff) * 4,
             local_18);
  return;
}


