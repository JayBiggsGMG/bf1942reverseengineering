/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::getEncodedMapPos
 * Entry: 0072b858
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::getEncodedMapPos(int, dice::bf::ai::MapPos const&,
   dice::bf::ai::MapPos&) */

bool __thiscall
dice::bf::ai::AIPathfinding::getEncodedMapPos
          (AIPathfinding *this,int param_1,MapPos *param_2,MapPos *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = StrategicMap::getStrategicCellInfoNo
                    ((StrategicMap *)
                     (*(int *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14) + 0xc5b4),
                     param_2);
  if (iVar2 != -1) {
    uVar1 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)param_3 = *(undefined4 *)param_2;
    *(int *)(param_3 + 4) = iVar2;
    *(undefined4 *)(param_3 + 8) = uVar1;
  }
  return iVar2 != -1;
}


