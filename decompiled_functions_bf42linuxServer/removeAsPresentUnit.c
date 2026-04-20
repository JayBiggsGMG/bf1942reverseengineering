// Original: removeAsPresentUnit
// Cleaned: removeAsPresentUnit
// Address: 0x0864B680


/* dice::bf::ai::AIStrategicObject::removeAsPresentUnit(int, int) */

int dice::bf::ai::AIStrategicObject::removeAsPresentUnit(int param_1,int param_2)

{
  int in_stack_00000010;
  int local_2c [7];
  
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find(local_2c);
  *(int *)param_1 = local_2c[0];
  if (local_2c[0] != *(int *)(param_2 + in_stack_00000010 * 0xc + 0x50)) {
    removeAsPresentUnit((AIStrategicObject *)param_2,(_Rb_tree_iterator *)param_1,in_stack_00000010)
    ;
  }
  return param_1;
}

