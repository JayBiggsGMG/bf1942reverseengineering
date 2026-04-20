// Original: addSpawnToPoint
// Cleaned: addSpawnToPoint
// Address: 0x0863DFD0


/* dice::bf::ai::SAI::addSpawnToPoint(int) */

void dice::bf::ai::SAI::addSpawnToPoint(int param_1)

{
  int local_2c;
  char local_28;
  undefined1 local_18;
  
  local_18 = 0;
  std::
  _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
  ::insert_unique((pair *)&local_2c);
  if (local_28 == '\0') {
    *(int *)(local_2c + 0x14) = *(int *)(local_2c + 0x14) + 1;
  }
  return;
}

