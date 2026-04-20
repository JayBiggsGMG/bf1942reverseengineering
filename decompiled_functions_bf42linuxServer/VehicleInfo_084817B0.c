// Original: VehicleInfo
// Cleaned: VehicleInfo
// Address: 0x084817B0


/* dice::bf::ai::AIPathfinding::VehicleInfo::VehicleInfo(std::string const&,
   dice::bf::ai::AIPathfinding::VehicleMapInfo*) */

void __thiscall
dice::bf::ai::AIPathfinding::VehicleInfo::VehicleInfo
          (VehicleInfo *this,string *param_1,VehicleMapInfo *param_2)

{
  undefined4 uVar1;
  
  std::string::string((string *)this,param_1);
  uVar1 = 0;
  *(VehicleMapInfo **)(this + 0xc) = param_2;
  *(undefined4 *)(this + 4) = 5;
  if (param_2 != (VehicleMapInfo *)0x0) {
    uVar1 = *(undefined4 *)(param_2 + 0xc4a8);
  }
  *(undefined4 *)(this + 8) = uVar1;
  return;
}

