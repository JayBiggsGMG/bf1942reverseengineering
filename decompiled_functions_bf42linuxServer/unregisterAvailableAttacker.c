// Original: unregisterAvailableAttacker
// Cleaned: unregisterAvailableAttacker
// Address: 0x0864B770


/* dice::bf::ai::AIStrategicObject::unregisterAvailableAttacker(int, int) */

undefined1 __thiscall
dice::bf::ai::AIStrategicObject::unregisterAvailableAttacker
          (AIStrategicObject *this,int param_1,int param_2)

{
  undefined1 uVar1;
  int local_20;
  int local_1c [4];
  
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find(local_1c);
  local_20 = local_1c[0];
  uVar1 = unregisterAvailableAttacker(this,(_Rb_tree_iterator *)&local_20,param_2);
  return uVar1;
}

