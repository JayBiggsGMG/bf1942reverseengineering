// Original: registerAvailableDefender
// Cleaned: registerAvailableDefender
// Address: 0x0864B2B0


/* dice::bf::ai::AIStrategicObject::registerAvailableDefender(int, int) */

undefined4 dice::bf::ai::AIStrategicObject::registerAvailableDefender(int param_1,int param_2)

{
  int local_1c [6];
  
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::insert_unique
            (local_1c);
  return 1;
}

