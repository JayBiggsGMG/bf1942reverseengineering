/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::create
 * Entry: 001e5c98
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::create() */

void __thiscall dice::ref2::tool::ObjectAssembler::create(ObjectAssembler *this)

{
  longlong lVar1;
  StateModifier *this_00;
  int iVar2;
  uint uVar3;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  StateModifier *local_18;
  undefined4 *local_14 [5];
  
  lVar1 = (longlong)(int)this;
  *(float *)(this + 0x48) = 0.0;
  *(float *)(this + 0x4c) = 0.0;
  *(float *)(this + 0x50) = 0.0;
  *(float *)(this + 0x54) = 0.0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(float *)(this + 100) = 10.0;
  this[0xa8] = (ObjectAssembler)0x1;
  *(undefined4 *)(this + 0x60) = 0;
  this[0xa9] = (ObjectAssembler)0x1;
  local_20 = operator_new(0x1c);
  if (local_20 != (undefined4 *)0x0) {
    *local_20 = &DAT_00968df4;
    *local_20 = &PTR_create_00910890;
  }
  local_30 = (uint)local_30._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x38,&local_20,local_30);
  local_1c = operator_new(0x58);
  if (local_1c != (undefined4 *)0x0) {
    *local_1c = &DAT_00968df4;
    *local_1c = &PTR_create_0091085c;
    local_1c[0xd] = 0.0;
    local_1c[0xe] = 0.0;
    local_1c[0xf] = 0.0;
  }
  local_2c = (uint)local_2c._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x38,&local_1c,local_2c);
  this_00 = operator_new(0x88);
  local_18 = this_00;
  if (this_00 != (StateModifier *)0x0) {
    StateModifier::StateModifier(this_00);
    *(undefined ***)this_00 = &PTR_create_00910828;
    Vec3::Vec3((Vec3 *)(this_00 + 0x50));
    std::vector<float,std::allocator<float>>::vector
              ((vector<float,std::allocator<float>> *)(this_00 + 0x78));
  }
  local_28 = (uint)local_28._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x38,&local_18,local_28);
  local_14[0] = operator_new(0xc);
  if (local_14[0] != (undefined4 *)0x0) {
    *local_14[0] = &DAT_00968df4;
    *local_14[0] = &PTR_create_009108c4;
  }
  local_24 = (uint)local_24._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x38,local_14,local_24);
  iVar2 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(this + 0x3c); uVar3 = uVar3 + 1) {
    (**(code **)**(undefined4 **)(*(int *)(this + 0x38) + iVar2))();
    iVar2 = iVar2 + 4;
  }
  if (*(uint *)(this + 0x3c) != 0) {
    *(undefined4 *)(this + 0x44) = **(undefined4 **)(this + 0x38);
  }
  createMouseVB(this);
  createDefaultVB(this);
  return;
}


