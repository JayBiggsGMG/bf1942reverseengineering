/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BFEnvironment::getNearbyStrangeSounds
 * Entry: 00671414
 * Naming: semantic
 */


/* dice::bf::ai::BFEnvironment::getNearbyStrangeSounds(std::vector<unsigned int,
   std::allocator<unsigned int> >&, dice::ref2::Pos3 const&, dice::bf::ai::Bot*) const */

void __thiscall
dice::bf::ai::BFEnvironment::getNearbyStrangeSounds
          (BFEnvironment *this,vector *param_1,Pos3 *param_2,Bot *param_3)

{
  int iVar1;
  int iVar2;
  uint local_20;
  
  iVar2 = (**(code **)(*(int *)param_3 + 0xa8))(param_3,param_1,param_2);
  if (*(int *)(param_1 + 4) != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  for (iVar1 = *(int *)(iVar2 + 8); iVar1 != iVar2 + 4; iVar1 = *(int *)(iVar1 + 4)) {
    local_20 = local_20 & 0xffffff;
    std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
              (param_1,iVar1 + 8,local_20);
  }
  return;
}


