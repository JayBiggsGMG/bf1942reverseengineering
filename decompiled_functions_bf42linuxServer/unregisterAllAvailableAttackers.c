// Original: unregisterAllAvailableAttackers
// Cleaned: unregisterAllAvailableAttackers
// Address: 0x0864B930


/* dice::bf::ai::AIStrategicObject::unregisterAllAvailableAttackers(int) */

int __thiscall
dice::bf::ai::AIStrategicObject::unregisterAllAvailableAttackers
          (AIStrategicObject *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + param_1 * 0xc + 0xc);
  if (iVar1 != 0) {
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
              ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
               (this + param_1 * 0xc + 8),
               *(_Rb_tree_node **)(*(int *)(this + param_1 * 0xc + 8) + 4));
    *(int *)(*(int *)(this + param_1 * 0xc + 8) + 8) = *(int *)(this + param_1 * 0xc + 8);
    *(undefined4 *)(*(int *)(this + param_1 * 0xc + 8) + 4) = 0;
    *(int *)(*(int *)(this + param_1 * 0xc + 8) + 0xc) = *(int *)(this + param_1 * 0xc + 8);
    *(undefined4 *)(this + param_1 * 0xc + 0xc) = 0;
  }
  return iVar1;
}

