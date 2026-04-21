/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::setWorldSize
 * Entry: 005dd208
 * Naming: semantic
 */


/* dice::bf::Setup::setWorldSize(int) */

void __thiscall dice::bf::Setup::setWorldSize(Setup *this,int param_1)

{
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  longlong local_10;
  undefined4 local_8;
  uint uStack_4;
  
  uStack_1c = param_1 ^ 0x80000000;
  local_18 = 0x43300000;
  ref2::WorldPref::mWorldMapIntSizeX =
       (undefined *)(int)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0);
  local_10 = (longlong)(int)ref2::WorldPref::mWorldMapIntSizeX;
  local_20 = 0x43300000;
  ref2::WorldPref::mWorldMapSizeX =
       (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0);
  local_8 = 0x43300000;
  ref2::WorldPref::mWorldMapSizeZ =
       (float)((double)CONCAT44(0x43300000,uStack_1c) - 4503601774854144.0);
  local_30 = 0.0;
  local_2c = 200.0;
  local_28 = 2000.0;
  local_40 = 0.0;
  local_3c = 0.0;
  ref2::WorldPref::mWorldMapIntSizeZ = ref2::WorldPref::mWorldMapIntSizeX;
  local_38 = ref2::WorldPref::mWorldMapSizeX;
  local_34 = ref2::WorldPref::mWorldMapSizeZ;
  uStack_14 = uStack_1c;
  uStack_4 = uStack_1c;
  (**(code **)(*ref2::world::objectManager + 0xc))
            (ref2::world::objectManager,&local_40,&local_38,7,&local_30);
  return;
}


