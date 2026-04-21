/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SimpleObjectTemplate::addArmorEffect
 * Entry: 0019c3dc
 * Naming: semantic
 */


/* dice::ref2::world::SimpleObjectTemplate::addArmorEffect(int, std::string, dice::ref2::Vec3) */

void dice::ref2::world::SimpleObjectTemplate::addArmorEffect
               (longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined4 uStack0000001c;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  uint local_20;
  uint local_1c;
  uint local_18;
  
  local_20 = (uint)local_20._1_3_;
  uStack0000001c = param_2;
  uStack00000024 = param_4;
  uStack00000028 = param_5;
  uStack0000002c = param_6;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (param_1 + 0xd0,param_3,local_20);
  local_1c = (uint)local_1c._1_3_;
  std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
            (param_1 + 0xdc,&stack0x00000024,local_1c);
  local_18 = (uint)local_18._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (param_1 + 0xe8,&stack0x0000001c,local_18);
  return;
}


