// Original: unregisterAvailableDefender
// Cleaned: unregisterAvailableDefender
// Address: 0x0864B7C0


/* dice::bf::ai::AIStrategicObject::unregisterAvailableDefender(int, int) */

undefined1 __thiscall
dice::bf::ai::AIStrategicObject::unregisterAvailableDefender
          (AIStrategicObject *this,int param_1,int param_2)

{
  undefined1 uVar1;
  int local_20;
  int local_1c [4];
  
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find(local_1c);
  local_20 = local_1c[0];
  uVar1 = unregisterAvailableDefender(this,(_Rb_tree_iterator *)&local_20,param_2);
  return uVar1;
}

