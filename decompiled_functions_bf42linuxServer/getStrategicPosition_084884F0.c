// Original: getStrategicPosition
// Cleaned: getStrategicPosition
// Address: 0x084884F0


/* dice::bf::ai::AIPathfinding::VehicleInfo::getStrategicPosition(dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos&) */

undefined4 __thiscall
dice::bf::ai::AIPathfinding::VehicleInfo::getStrategicPosition
          (VehicleInfo *this,MapPos *param_1,MapPos *param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  
  bVar2 = false;
  if (((*(uint *)param_1 & (MapPos::mMaskX ^ 0xffffffff)) == 0) &&
     ((*(uint *)(param_1 + 8) & (MapPos::mMaskZ ^ 0xffffffff)) == 0)) {
    bVar2 = true;
  }
  uVar3 = 0;
  if (bVar2) {
    iVar1 = *(int *)(this + 0xc);
    iVar4 = StrategicMap::getStrategicCellInfoNo((StrategicMap *)(iVar1 + 0xc5b4),param_1);
    uVar3 = 0;
    if (iVar4 != -1) {
      StrategicMap::getPosition((MapPos *)&local_15c,iVar1 + 0xc5b4);
      *(undefined4 *)param_2 = local_15c;
      *(undefined4 *)(param_2 + 4) = local_158;
      *(undefined4 *)(param_2 + 8) = local_154;
      uVar3 = 1;
    }
  }
  return uVar3;
}

