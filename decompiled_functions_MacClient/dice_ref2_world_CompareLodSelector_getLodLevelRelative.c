/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::CompareLodSelector::getLodLevelRelative
 * Entry: 0007ad6c
 * Naming: semantic
 */


/* dice::ref2::world::CompareLodSelector::getLodLevelRelative(dice::ref2::world::ICompositeObject
   const*) const */

ulonglong dice::ref2::world::CompareLodSelector::getLodLevelRelative(ICompositeObject *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  int local_20 [8];
  
  std::
  lower_bound<std::__wrap_iterator<std::vector<float,std::allocator<float>>,float_const*>,float>
            (local_20,(ulonglong)*(uint *)(param_1 + 0x20),
             (ulonglong)*(uint *)(param_1 + 0x20) +
             ((ulonglong)*(uint *)(param_1 + 0x24) & 0x3fffffff) * 4,(longlong)(int)param_1 + 0x2c);
  uVar2 = (ulonglong)*(uint *)(param_1 + 0x24);
  if (local_20[0] != *(int *)(param_1 + 0x20) + *(uint *)(param_1 + 0x24) * 4) {
    uVar1 = local_20[0] - *(int *)(param_1 + 0x20);
    uVar2 = (longlong)((int)uVar1 >> 2) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 3) != 0);
  }
  return uVar2;
}


