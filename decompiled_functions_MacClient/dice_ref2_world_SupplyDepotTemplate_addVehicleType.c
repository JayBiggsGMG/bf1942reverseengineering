/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepotTemplate::addVehicleType
 * Entry: 00161600
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepotTemplate::addVehicleType(std::string, int, float, float) */

void __thiscall
dice::ref2::world::SupplyDepotTemplate::addVehicleType
          (double param_1,double param_2,longlong param_3,undefined8 param_4,uint param_5)

{
  float fStack00000024;
  float fStack00000028;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  float local_38;
  float local_34;
  float local_30 [2];
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  
  fStack00000024 = (float)param_1;
  fStack00000028 = (float)param_2;
  local_50 = (uint)local_50._1_3_;
  std::__vec_deleter<std::string,std::allocator<std::string>>::push_back
            (param_3 + 0x1e0,param_4,local_50);
  uStack_24 = param_5 ^ 0x80000000;
  local_28 = 0x43300000;
  local_4c = (uint)local_4c._1_3_;
  local_38 = (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (param_3 + 0x1ec,&local_38,local_4c);
  uStack_1c = param_5 ^ 0x80000000;
  local_20 = 0x43300000;
  local_48 = (uint)local_48._1_3_;
  local_34 = (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (param_3 + 0x1f8,&local_34,local_48);
  local_44 = (uint)local_44._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (param_3 + 0x204,&stack0x00000024,local_44);
  local_40 = (uint)local_40._1_3_;
  local_30[0] = 1.0 / fStack00000024;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (param_3 + 0x210,local_30,local_40);
  local_3c = (uint)local_3c._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (param_3 + 0x21c,&stack0x00000028,local_3c);
  return;
}


