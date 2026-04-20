// Original: setWorldSize
// Cleaned: setWorldSize
// Address: 0x080CDCA0


/* dice::bf::Setup::setWorldSize(int) */

void __thiscall dice::bf::Setup::setWorldSize(Setup *this,int param_1)

{
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  ref2::WorldPref::mWorldMapSizeX = (float)param_1;
  local_1c = 0;
  local_2c = 0;
  local_28 = 0;
  ref2::WorldPref::mWorldMapIntSizeX = (int)ROUND(ref2::WorldPref::mWorldMapSizeX);
  local_18 = 0x43480000;
  local_14 = 0x44fa0000;
  ref2::WorldPref::mWorldMapSizeZ = ref2::WorldPref::mWorldMapSizeX;
  ref2::WorldPref::mWorldMapIntSizeZ = ref2::WorldPref::mWorldMapIntSizeX;
  local_24 = ref2::WorldPref::mWorldMapSizeX;
  local_20 = ref2::WorldPref::mWorldMapSizeX;
  (**(code **)(*ref2::world::objectManager + 0xc))
            (ref2::world::objectManager,&local_2c,&local_24,7,&local_1c);
  return;
}

