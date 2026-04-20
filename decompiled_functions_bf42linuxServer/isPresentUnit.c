// Original: isPresentUnit
// Cleaned: isPresentUnit
// Address: 0x0864B5E0


/* dice::bf::ai::AIStrategicObject::isPresentUnit(int, int) const */

bool __thiscall
dice::bf::ai::AIStrategicObject::isPresentUnit(AIStrategicObject *this,int param_1,int param_2)

{
  int unaff_EBX;
  
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find
            ((int *)&stack0xfffffff4);
  return unaff_EBX != *(int *)(this + param_2 * 0xc + 0x50);
}

