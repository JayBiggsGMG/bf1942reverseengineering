/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::RelativePositionModifier::create
 * Entry: 001e8a34
 * Naming: semantic
 */


/* dice::ref2::tool::RelativePositionModifier::create() */

void __thiscall dice::ref2::tool::RelativePositionModifier::create(RelativePositionModifier *this)

{
  longlong lVar1;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38 [14];
  
  lVar1 = (longlong)(int)this;
  *(float *)(this + 0x44) = 0.2;
  *(float *)(this + 0x3c) = 0.1;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x60) = 0.0;
  *(float *)(this + 100) = 0.0;
  *(float *)(this + 0x68) = 0.0;
  *(float *)(this + 0x70) = 1.0;
  *(float *)(this + 0x40) = 0.3;
  local_50 = (uint)local_50._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x78,&DAT_00910808,local_50);
  local_4c = (uint)local_4c._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x78,&DAT_0091080c,local_4c);
  local_48 = (uint)local_48._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x78,&DAT_00910810,local_48);
  local_44 = (uint)local_44._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x78,&DAT_00910814,local_44);
  local_40 = (uint)local_40._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x78,&DAT_00910818,local_40);
  local_3c = (uint)local_3c._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x78,&DAT_0091081c,local_3c);
  *(undefined4 *)(this + 0x6c) = 3;
  this[0x84] = (RelativePositionModifier)0x0;
  local_38[0] = 0xffff0000;
  local_38[1] = 0xff00ff00;
  local_38[2] = 0xff0000ff;
  local_38[3] = 0xff00ffff;
  local_38[4] = 0xffffff00;
  local_38[5] = 0xffffff00;
  local_38[6] = 0xffffff00;
  local_38[7] = 0xffffff00;
  createPositionVB(this,(IVertexBlock **)(this + 4),local_38);
  createPositionVB(this,(IVertexBlock **)(this + 0x20),local_38 + 4);
  (**(code **)(*(int *)this + 8))(lVar1);
  return;
}


