/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::setLocalLevelCost
 * Entry: 00729b70
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::setLocalLevelCost(unsigned int, std::vector<unsigned int,
   std::allocator<unsigned int> > const&) */

void __thiscall
dice::bf::ai::AIPathfinding::setLocalLevelCost(AIPathfinding *this,uint param_1,vector *param_2)

{
  Vehicle::setLocalLevelCost
            ((Vehicle *)(*(int *)(*(int *)(*(int *)(this + 0x20) + param_1 * 4) + 0x14) + 4),param_2
            );
  return;
}


