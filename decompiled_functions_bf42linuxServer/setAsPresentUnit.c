// Original: setAsPresentUnit
// Cleaned: setAsPresentUnit
// Address: 0x0864B630


/* dice::bf::ai::AIStrategicObject::setAsPresentUnit(int, int) */

int dice::bf::ai::AIStrategicObject::setAsPresentUnit(int param_1,int param_2)

{
  int local_1c;
  undefined1 local_18;
  
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::insert_unique
            (&local_1c);
  *(int *)param_1 = local_1c;
  *(undefined1 *)(param_1 + 4) = local_18;
  return param_1;
}

