/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor2::create
 * Entry: 001d8d3c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectEditor2::create() */

void __thiscall dice::ref2::tool::ObjectEditor2::create(ObjectEditor2 *this)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14 [5];
  
  lVar1 = (longlong)(int)this;
  this[0x5e] = (ObjectEditor2)0x1;
  this[0x5f] = (ObjectEditor2)0x0;
  *(float *)(this + 0x40) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x48) = 0.0;
  *(float *)(this + 0x4c) = 0.0;
  *(float *)(this + 0x50) = 25.0;
  *(float *)(this + 0x54) = 10.0;
  *(float *)(this + 0x58) = 100.0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  this[0x60] = (ObjectEditor2)0x0;
  *(float *)(this + 100) = 0.0;
  local_30 = operator_new(0x1c);
  if (local_30 != (undefined4 *)0x0) {
    *local_30 = &DAT_00968df4;
    *local_30 = &PTR_create_009106d8;
  }
  local_50 = (uint)local_50._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x2c,&local_30,local_50);
  local_2c = operator_new(0x74);
  if (local_2c != (undefined4 *)0x0) {
    *local_2c = &DAT_00968df4;
    *local_2c = &PTR_create_00910670;
    local_2c[0x14] = 0.0;
    local_2c[0x15] = 0.0;
    local_2c[0x16] = 0.0;
  }
  local_4c = (uint)local_4c._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x2c,&local_2c,local_4c);
  local_28 = operator_new(0x58);
  if (local_28 != (undefined4 *)0x0) {
    *local_28 = &DAT_00968df4;
    *local_28 = &PTR_create_0091063c;
    local_28[0xd] = 0.0;
    local_28[0xe] = 0.0;
    local_28[0xf] = 0.0;
  }
  local_48 = (uint)local_48._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x2c,&local_28,local_48);
  local_24 = operator_new(0x70);
  if (local_24 != (undefined4 *)0x0) {
    *local_24 = &DAT_00968df4;
    *local_24 = &PTR_create_009106a4;
    local_24[0x13] = 0.0;
    local_24[0x14] = 0.0;
    local_24[0x15] = 0.0;
  }
  local_44 = (uint)local_44._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x2c,&local_24,local_44);
  local_20 = operator_new(0x1c);
  if (local_20 != (undefined4 *)0x0) {
    *local_20 = &DAT_00968df4;
    *local_20 = &PTR_create_0090fcec;
  }
  local_40 = (uint)local_40._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x2c,&local_20,local_40);
  local_1c = operator_new(0xc);
  if (local_1c != (undefined4 *)0x0) {
    *local_1c = &DAT_00968df4;
    *local_1c = &PTR_create_0090fcb8;
  }
  local_3c = (uint)local_3c._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x2c,&local_1c,local_3c);
  local_18 = operator_new(0x20);
  if (local_18 != (undefined4 *)0x0) {
    *local_18 = &PTR_create_0090fc84;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
              ((__list_deleter<void_const*,std::allocator<void_const*>> *)(local_18 + 3));
  }
  local_38 = (uint)local_38._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x2c,&local_18,local_38);
  local_14[0] = operator_new(0xc);
  if (local_14[0] != (undefined4 *)0x0) {
    *local_14[0] = &DAT_00968df4;
    *local_14[0] = &PTR_create_0091070c;
  }
  local_34 = (uint)local_34._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x2c,local_14,local_34);
  iVar2 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(this + 0x30); uVar3 = uVar3 + 1) {
    (**(code **)**(undefined4 **)(*(int *)(this + 0x2c) + iVar2))();
    iVar2 = iVar2 + 4;
  }
  *(undefined4 *)(this + 0x38) = **(undefined4 **)(this + 0x2c);
  createMouseVB(this);
  createDefaultVB(this);
  return;
}


