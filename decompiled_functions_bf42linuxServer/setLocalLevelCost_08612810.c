// Original: setLocalLevelCost
// Cleaned: setLocalLevelCost
// Address: 0x08612810


/* dice::bf::ai::Vehicle::setLocalLevelCost(std::vector<unsigned int, std::allocator<unsigned int> >
   const&) */

void __thiscall dice::bf::ai::Vehicle::setLocalLevelCost(Vehicle *this,vector *param_1)

{
  uint uVar1;
  
  for (uVar1 = 0;
      (uVar1 < (uint)(*(int *)(param_1 + 4) - *(int *)param_1 >> 2) &&
      (uVar1 < (uint)(*(int *)(this + 0x40) - *(int *)(this + 0x3c) >> 2))); uVar1 = uVar1 + 1) {
    *(undefined4 *)(uVar1 * 4 + *(int *)(this + 0x3c)) =
         *(undefined4 *)(uVar1 * 4 + *(int *)param_1);
  }
  return;
}

