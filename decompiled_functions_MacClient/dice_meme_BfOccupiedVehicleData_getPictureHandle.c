/*
 * Program: Battlefield 1942
 * Function: dice::meme::BfOccupiedVehicleData::getPictureHandle
 * Entry: 005fe85c
 * Naming: semantic
 */


/* dice::meme::BfOccupiedVehicleData::getPictureHandle(dice::meme::System&, int) */

undefined8 __thiscall
dice::meme::BfOccupiedVehicleData::getPictureHandle
          (BfOccupiedVehicleData *this,System *param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  int iStack00000020;
  uint local_30;
  uint local_2c;
  string local_28;
  undefined1 auStack_27 [7];
  undefined1 *local_20;
  
  lVar1 = (longlong)(int)this;
  iStack00000020 = param_2;
  std::
  __tree_deleter<std::pair<int_const,unsigned_long>,std::__base_value_compare<int,unsigned_long,std::less<int>>,std::allocator<std::pair<int_const,unsigned_long>>>
  ::find<int>((int *)&local_2c);
  if ((ulonglong)local_2c == (lVar1 + 0xcU & 0xffffffff)) {
    uVar2 = 0;
  }
  else {
    __ZNKSt14__tree_deleterISt4pairIKiSsENSt18__map_do_transformIiSsSt4lessIiESaIS3_ELu7__bool80EE13value_compareESaIS3_EE4findIiEENSL_18__generic_iteratorILu7__bool80EEERKT_
              (&local_30,lVar1 + 0x14,(ulonglong)local_2c + 0x10);
    if ((ulonglong)local_30 == (lVar1 + 0x18U & 0xffffffff)) {
      uVar2 = 0;
    }
    else {
      std::string::string(&local_28,(string *)(local_30 + 0x10));
      if (((ulonglong)(byte)local_28 << 0x20) >> 0x27 == 0) {
        local_20 = auStack_27;
      }
      uVar2 = (**(code **)(*(int *)param_1 + 0x90))(param_1,local_20);
      std::string::~string(&local_28);
    }
  }
  return uVar2;
}


