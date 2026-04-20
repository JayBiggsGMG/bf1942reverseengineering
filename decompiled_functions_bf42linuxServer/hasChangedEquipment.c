// Original: hasChangedEquipment
// Cleaned: hasChangedEquipment
// Address: 0x0863CB30


/* dice::bf::ai::SAI::hasChangedEquipment(int) */

bool dice::bf::ai::SAI::hasChangedEquipment(int param_1)

{
  int local_1c [5];
  
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find(local_1c);
  return local_1c[0] != *(int *)(param_1 + 0x7c);
}

