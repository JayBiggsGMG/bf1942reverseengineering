// Original: setLocalLevelCost
// Cleaned: setLocalLevelCost
// Address: 0x08482240


/* dice::bf::ai::AIPathfinding::setLocalLevelCost(unsigned int, std::vector<unsigned int,
   std::allocator<unsigned int> > const&) */

void __thiscall
dice::bf::ai::AIPathfinding::setLocalLevelCost(AIPathfinding *this,uint param_1,vector *param_2)

{
  Vehicle::setLocalLevelCost
            ((Vehicle *)(*(int *)(*(int *)(param_1 * 4 + *(int *)(this + 0x20)) + 0xc) + 4),param_2)
  ;
  return;
}

