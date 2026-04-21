/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>::push_back
 * Entry: 008d41b0
 * Naming: semantic
 */


/* std::__vec_deleter<dice::bf::ai::StrategyContainer,
   std::allocator<dice::bf::ai::StrategyContainer> >::push_back(dice::bf::ai::StrategyContainer
   const&, Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>
     ::push_back(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint local_10;
  
  if ((uint)param_1[1] < (uint)param_1[2]) {
    puVar3 = (undefined4 *)(*param_1 + param_1[1] * 0x14);
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      *puVar3 = *param_2;
      uVar2 = param_2[2];
      puVar3[1] = uVar1;
      uVar1 = param_2[3];
      puVar3[2] = uVar2;
      uVar2 = param_2[4];
      puVar3[3] = uVar1;
      puVar3[4] = uVar2;
    }
    param_1[1] = param_1[1] + 1;
  }
  else {
    local_10 = (uint)local_10._1_3_;
    append_realloc(param_1,1,param_2,local_10);
  }
  return;
}


