/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::BaseTracer::getNearestObjects
 * Entry: 001ccf9c
 * Naming: semantic
 */


/* dice::ref2::tool::BaseTracer::getNearestObjects(std::vector<dice::ref2::tool::BaseTracer::Object*,
   std::allocator<dice::ref2::tool::BaseTracer::Object*> >&, dice::ref2::Vec3 const&, unsigned int)
    */

void dice::ref2::tool::BaseTracer::getNearestObjects(vector *param_1,Vec3 *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  pair apStack_60 [8];
  float local_58;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  FUN_007a44cc(param_1);
  local_48 = &local_4c;
  local_50 = 0;
  dVar4 = (double)*(float *)(param_3 + 8);
  local_4c = 0;
  dVar5 = (double)*(float *)(param_3 + 4);
  dVar6 = (double)*(float *)param_3;
  dVar7 = 0.0;
  for (piVar2 = *(int **)param_2;
      piVar2 != (int *)(*(int *)param_2 + *(int *)((int)param_2 + 4) * 4); piVar2 = piVar2 + 1) {
    iVar1 = *piVar2;
    local_40 = (float)((double)*(float *)(iVar1 + 8) - dVar5);
    local_3c = (float)((double)*(float *)(iVar1 + 0xc) - dVar4);
    local_44 = (float)((double)*(float *)(iVar1 + 4) - dVar6);
    dVar3 = -(double)(*(float *)(iVar1 + 0x5c) * *(float *)(iVar1 + 0x5c) -
                     (local_3c * local_3c + local_44 * local_44 + local_40 * local_40));
    if (dVar3 < dVar7) {
      dVar3 = dVar7;
    }
    local_58 = (float)dVar3;
    local_54 = *piVar2;
    std::
    __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
    ::insert_multi(apStack_60);
  }
  std::
  __tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
  ::~__tree_deleter((__tree_deleter<std::pair<float_const,unsigned_long>,std::__base_value_compare<float,unsigned_long,std::less<float>>,std::allocator<std::pair<float_const,unsigned_long>>>
                     *)&local_50);
  FUN_007a4518();
  return;
}


