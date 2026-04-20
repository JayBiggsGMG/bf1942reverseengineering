// Original: getLodLevelRelative
// Cleaned: getLodLevelRelative
// Address: 0x08219DF0


/* dice::ref2::world::CompareLodSelector::getLodLevelRelative(dice::ref2::world::ICompositeObject
   const*) const */

int dice::ref2::world::CompareLodSelector::getLodLevelRelative(ICompositeObject *param_1)

{
  int iVar1;
  int local_10;
  
  std::
  lower_bound<__gnu_cxx::__normal_iterator<float_const*,std::vector<float,std::allocator<float>>>,float>
            (&local_10,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
             param_1 + 0x2c);
  iVar1 = *(int *)(param_1 + 0x24);
  if (local_10 != *(int *)(param_1 + 0x24)) {
    iVar1 = local_10;
  }
  return iVar1 - *(int *)(param_1 + 0x20) >> 2;
}

