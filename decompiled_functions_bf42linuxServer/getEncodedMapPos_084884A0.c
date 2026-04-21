// Original: getEncodedMapPos
// Cleaned: getEncodedMapPos
// Address: 0x084884A0


/* dice::bf::ai::AIPathfinding::VehicleInfo::getEncodedMapPos(dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos&) */

bool __thiscall
dice::bf::ai::AIPathfinding::VehicleInfo::getEncodedMapPos
          (VehicleInfo *this,MapPos *param_1,MapPos *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = StrategicMap::getStrategicCellInfoNo
                    ((StrategicMap *)(*(int *)(this + 0xc) + 0xc5b4),param_1);
  if (iVar2 != -1) {
    uVar1 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)param_2 = *(undefined4 *)param_1;
    *(int *)(param_2 + 4) = iVar2;
    *(undefined4 *)(param_2 + 8) = uVar1;
  }
  return iVar2 != -1;
}

