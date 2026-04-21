/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::PositionModifier::moveSelection
 * Entry: 001dfc0c
 * Naming: semantic
 */


/* dice::ref2::tool::PositionModifier::moveSelection(dice::ref2::Vec3&, float,
   std::list<dice::ref2::world::IObject*, std::allocator<dice::ref2::world::IObject*> >&) */

Vec3 * dice::ref2::tool::PositionModifier::moveSelection(Vec3 *param_1,float param_2,list *param_3)

{
  int iVar1;
  float *pfVar2;
  int in_r6;
  double dVar3;
  float local_30;
  float local_2c;
  float local_28;
  
  dVar3 = (double)param_2;
  for (iVar1 = *(int *)(in_r6 + 8); iVar1 != in_r6 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    pfVar2 = (float *)(**(code **)(**(int **)(iVar1 + 8) + 0x30))();
    local_28 = pfVar2[2] + (float)((double)*(float *)(param_3 + 8) * dVar3);
    local_2c = pfVar2[1] + (float)((double)*(float *)(param_3 + 4) * dVar3);
    local_30 = *pfVar2 + (float)((double)*(float *)param_3 * dVar3);
    param_1 = (Vec3 *)(**(code **)(**(int **)(iVar1 + 8) + 0x34))(*(int **)(iVar1 + 8),&local_30);
  }
  return param_1;
}


