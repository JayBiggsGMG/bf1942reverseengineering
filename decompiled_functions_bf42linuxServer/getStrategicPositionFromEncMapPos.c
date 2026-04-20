// Original: getStrategicPositionFromEncMapPos
// Cleaned: getStrategicPositionFromEncMapPos
// Address: 0x08483A40


/* dice::bf::ai::AIPathfinding::getStrategicPositionFromEncMapPos(int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos&) */

void __thiscall
dice::bf::ai::AIPathfinding::getStrategicPositionFromEncMapPos
          (AIPathfinding *this,int param_1,MapPos *param_2,MapPos *param_3)

{
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  
  StrategicMap::getPosition
            ((MapPos *)&local_14c,
             *(int *)(*(int *)(param_1 * 4 + *(int *)(this + 0x20)) + 0xc) + 0xc5b4);
  *(undefined4 *)param_3 = local_14c;
  *(undefined4 *)(param_3 + 4) = local_148;
  *(undefined4 *)(param_3 + 8) = local_144;
  return;
}

