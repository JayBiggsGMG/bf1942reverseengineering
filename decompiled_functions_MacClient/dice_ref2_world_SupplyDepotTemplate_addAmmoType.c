/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SupplyDepotTemplate::addAmmoType
 * Entry: 001614c4
 * Naming: semantic
 */


/* dice::ref2::world::SupplyDepotTemplate::addAmmoType(int, int, float, float) */

void __thiscall
dice::ref2::world::SupplyDepotTemplate::addAmmoType
          (SupplyDepotTemplate *this,int param_1,int param_2,float param_3,float param_4)

{
  longlong lVar1;
  int iStack0000001c;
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
  
  lVar1 = (longlong)(int)this;
  local_50 = (uint)local_50._1_3_;
  iStack0000001c = param_1;
  fStack00000024 = param_3;
  fStack00000028 = param_4;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x184,&stack0x0000001c,local_50);
  uStack_24 = param_2 ^ 0x80000000;
  local_28 = 0x43300000;
  local_4c = (uint)local_4c._1_3_;
  local_38 = (float)((double)CONCAT44(0x43300000,uStack_24) - 4503601774854144.0);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 400,&local_38,local_4c);
  uStack_1c = param_2 ^ 0x80000000;
  local_20 = 0x43300000;
  local_48 = (uint)local_48._1_3_;
  local_34 = (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0);
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x19c,&local_34,local_48);
  local_44 = (uint)local_44._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x1a8,&stack0x00000024,local_44);
  local_40 = (uint)local_40._1_3_;
  local_30[0] = 1.0 / fStack00000024;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x1b4,local_30,local_40);
  local_3c = (uint)local_3c._1_3_;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (lVar1 + 0x1c0,&stack0x00000028,local_3c);
  return;
}


