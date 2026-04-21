// Original: validateMaps
// Cleaned: validateMaps
// Address: 0x08488260


/* dice::bf::ai::AIPathfinding::VehicleMapInfo::validateMaps() */

undefined4 __thiscall
dice::bf::ai::AIPathfinding::VehicleMapInfo::validateMaps(VehicleMapInfo *this)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int local_188;
  int local_184;
  int local_180;
  int local_17c [80];
  MapPos local_3c [16];
  int local_2c [7];
  
  local_180 = 0;
  iVar3 = MapPos::mSizeX;
  iVar7 = MapPos::mSizeZ;
  if (0 < MapPos::mSizeZ) {
    do {
      local_184 = 0;
      if (0 < iVar3) {
        do {
          local_2c[0] = local_184;
          local_2c[1] = 0;
          local_2c[2] = local_180;
          for (uVar6 = 0;
              bVar1 = *(byte *)((((local_2c[2] >> 6) <<
                                 ((byte)*(undefined4 *)(this + 0xc5c4) & 0x1f)) + (local_2c[0] >> 6)
                                ) * 0x10 + *(int *)(this + 0xc5b8) + 0xc),
              uVar6 < (bVar1 >> 4 & 1) + (bVar1 >> 5 & 1) + (bVar1 >> 6 & 1) + (uint)(bVar1 >> 7);
              uVar6 = uVar6 + 1) {
            piVar5 = local_2c;
            uVar8 = uVar6;
            StrategicMap::getPosition(local_3c,(int)(this + 0xc5b4));
            piVar2 = (int *)Vehicle::getMinLevelMap((Vehicle *)(this + 4));
            iVar3 = (**(code **)(*piVar2 + 0x10))(piVar2,local_3c,piVar5,uVar8);
            if (iVar3 != 0) {
              return 0;
            }
          }
          local_184 = local_184 + 0x40;
          iVar3 = MapPos::mSizeX;
          iVar7 = MapPos::mSizeZ;
        } while (local_184 < MapPos::mSizeX);
      }
      local_180 = local_180 + 0x40;
    } while (local_180 < iVar7);
    local_180 = 0;
    if (0 < iVar7) {
      iVar3 = MapPos::mSizeX;
      do {
        local_188 = 0;
        if (0 < iVar3) {
          do {
            local_17c[2] = local_180;
            local_17c[0] = local_188;
            local_17c[1] = 0;
            iVar3 = local_180;
            iVar7 = local_180;
            iVar4 = StrategicMap::getStrategicCellInfoNo
                              ((StrategicMap *)(this + 0xc5b4),(MapPos *)local_17c);
            if (iVar4 != -1) {
              piVar5 = (int *)Vehicle::getMinLevelMap((Vehicle *)(this + 4));
              iVar3 = (**(code **)(*piVar5 + 0x10))(piVar5,(MapPos *)local_17c,iVar3,iVar7);
              if (iVar3 != 0) {
                return 0;
              }
            }
            local_188 = local_188 + (1 << ((byte)*(undefined4 *)(this + 0xc4a8) & 0x1f));
            iVar3 = MapPos::mSizeX;
            iVar7 = MapPos::mSizeZ;
          } while (local_188 < MapPos::mSizeX);
        }
        local_180 = local_180 + (1 << ((byte)*(undefined4 *)(this + 0xc4a8) & 0x1f));
      } while (local_180 < iVar7);
    }
  }
  return 1;
}

