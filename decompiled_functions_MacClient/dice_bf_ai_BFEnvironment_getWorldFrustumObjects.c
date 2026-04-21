/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getWorldFrustumObjects
 * Entry: 00671f98
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getWorldFrustumObjects(std::vector<dice::bf::ai::IAIObject*,
   std::allocator<dice::bf::ai::IAIObject*> >&, dice::ref2::Frustum const&,
   dice::bf::ai::AIObjectPredicate*) const */

void __thiscall
dice::bf::ai::BFEnvironment::getWorldFrustumObjects
          (BFEnvironment *this,vector *param_1,Frustum *param_2,AIObjectPredicate *param_3)

{
  int *piVar1;
  uint local_30;
  uint local_2c;
  int local_28 [2];
  undefined **local_20;
  AIObjectPredicate *local_1c;
  
  if (*(int *)(this + 0x3c) != 0) {
    *(undefined4 *)(this + 0x3c) = 0;
  }
  local_20 = &PTR_LAB_0094350c;
  local_1c = param_3;
  (**(code **)(*ref2::world::objectManager + 0x3c))
            (0,ref2::world::objectManager,param_2,(longlong)(int)this + 0x38,&local_20,1);
  if (*(uint *)(param_1 + 8) < *(uint *)(this + 0x3c)) {
    local_30 = local_30 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::reallocate_copy
              (param_1,*(uint *)(this + 0x3c),local_30);
  }
  for (piVar1 = *(int **)(this + 0x38);
      piVar1 != (int *)(*(int *)(this + 0x38) + *(int *)(this + 0x3c) * 4); piVar1 = piVar1 + 1) {
    local_28[0] = *(int *)(*piVar1 + 0x58);
    if (local_28[0] != 0) {
      local_2c = local_2c & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                (param_1,local_28,local_2c);
    }
  }
  return;
}


