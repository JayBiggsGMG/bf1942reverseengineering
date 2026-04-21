/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::VehicleMapInfo::VehicleMapInfo
 * Entry: 0072928c
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::VehicleMapInfo::VehicleMapInfo(std::string const&, unsigned int,
   int, dice::bf::ai::AIPathfinding::LocalMapInfo*, unsigned int) */

void __thiscall
dice::bf::ai::AIPathfinding::VehicleMapInfo::VehicleMapInfo
          (VehicleMapInfo *this,string *param_1,uint param_2,int param_3,LocalMapInfo *param_4,
          uint param_5)

{
  *(uint *)this = param_2;
  Vehicle::Vehicle((Vehicle *)(this + 4),(LocalMap *)(param_4 + 0x128),param_3,param_5,(Player *)0x0
                  );
  StrategicMap::StrategicMap
            ((StrategicMap *)(this + 0xc5b4),param_1,(Vehicle *)(this + 4),MapPos::mSizeXInBits,
             MapPos::mSizeZInBits);
  *(LocalMapInfo **)(this + 0xc5dc) = param_4;
  *(VehicleMapInfo **)(this + 0x3c) = this + 0xc5b4;
  return;
}


