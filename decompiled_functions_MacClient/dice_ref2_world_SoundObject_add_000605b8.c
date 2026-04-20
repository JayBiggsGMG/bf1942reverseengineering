/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SoundObject::add
 * Entry: 000605b8
 * Naming: semantic
 */


/* dice::ref2::world::SoundObject::add(dice::bf::IPerformanceTemplate*) */

void __thiscall dice::ref2::world::SoundObject::add(SoundObject *this,IPerformanceTemplate *param_1)

{
  longlong lVar1;
  char cVar2;
  uint local_30;
  uint local_2c;
  uint local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c [7];
  
  lVar1 = (longlong)(int)this;
  if (param_1 == (IPerformanceTemplate *)0x0) {
    local_20 = 0;
    local_30 = (uint)local_30._1_3_;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (lVar1 + 8,&local_20,local_30);
  }
  else {
    local_24 = (int *)bf::IPerformance::create();
    cVar2 = (**(code **)(*local_24 + 8))(local_24,param_1);
    if (cVar2 == '\0') {
      if (local_24 != (int *)0x0) {
        (**(code **)(*local_24 + 4))();
      }
      local_1c[0] = 0;
      local_2c = (uint)local_2c._1_3_;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (lVar1 + 8,local_1c,local_2c);
    }
    else {
      local_28 = (uint)local_28._1_3_;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (lVar1 + 8,&local_24,local_28);
    }
  }
  return;
}


