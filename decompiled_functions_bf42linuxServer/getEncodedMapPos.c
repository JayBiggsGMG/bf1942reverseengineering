// Original: getEncodedMapPos
// Cleaned: getEncodedMapPos
// Address: 0x08483810


/* dice::bf::ai::AIPathfinding::getEncodedMapPos(int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos&) */

undefined1 __thiscall
dice::bf::ai::AIPathfinding::getEncodedMapPos
          (AIPathfinding *this,int param_1,MapPos *param_2,MapPos *param_3)

{
  undefined1 uVar1;
  
  uVar1 = VehicleInfo::getEncodedMapPos
                    (*(VehicleInfo **)(param_1 * 4 + *(int *)(this + 0x20)),param_2,param_3);
  return uVar1;
}

