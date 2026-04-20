/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::MapPos::isInsideXZ
 * Entry: 008d6d20
 * Naming: semantic
 */


/* dice::bf::ai::MapPos::isInsideXZ(dice::bf::ai::MapPos const&, dice::bf::ai::MapPos const&) const
    */

undefined8 __thiscall dice::bf::ai::MapPos::isInsideXZ(MapPos *this,MapPos *param_1,MapPos *param_2)

{
  bool bVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  bVar1 = false;
  if ((*(int *)param_1 == *(int *)param_2) ||
     ((*(int *)param_1 <= *(int *)this && (*(int *)this < *(int *)param_2)))) {
    bVar1 = true;
  }
  if (bVar1) {
    bVar1 = false;
    if ((*(int *)(param_1 + 8) == *(int *)(param_2 + 8)) ||
       ((*(int *)(param_1 + 8) <= *(int *)(this + 8) && (*(int *)(this + 8) < *(int *)(param_2 + 8))
        ))) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


