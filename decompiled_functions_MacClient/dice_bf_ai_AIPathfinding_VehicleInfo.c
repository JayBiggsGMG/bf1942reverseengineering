/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::VehicleInfo::VehicleInfo
 * Entry: 00729334
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::VehicleInfo::VehicleInfo(std::string const&,
   dice::bf::ai::AIPathfinding::VehicleMapInfo*) */

void __thiscall
dice::bf::ai::AIPathfinding::VehicleInfo::VehicleInfo
          (VehicleInfo *this,string *param_1,VehicleMapInfo *param_2)

{
  undefined4 uVar1;
  
  std::string::string((string *)this,param_1);
  *(undefined4 *)(this + 0xc) = 5;
  *(VehicleMapInfo **)(this + 0x14) = param_2;
  if (param_2 == (VehicleMapInfo *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 0xc4a8);
  }
  *(undefined4 *)(this + 0x10) = uVar1;
  return;
}


