// Original: unregisterAllAvailableDefenders
// Cleaned: unregisterAllAvailableDefenders
// Address: 0x0864B9A0


/* dice::bf::ai::AIStrategicObject::unregisterAllAvailableDefenders(int) */

int __thiscall
dice::bf::ai::AIStrategicObject::unregisterAllAvailableDefenders
          (AIStrategicObject *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + param_1 * 0xc + 0x24);
  if (iVar1 != 0) {
    std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::_M_erase
              ((_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>> *)
               (this + param_1 * 0xc + 0x20),
               *(_Rb_tree_node **)(*(int *)(this + param_1 * 0xc + 0x20) + 4));
    *(int *)(*(int *)(this + param_1 * 0xc + 0x20) + 8) = *(int *)(this + param_1 * 0xc + 0x20);
    *(undefined4 *)(*(int *)(this + param_1 * 0xc + 0x20) + 4) = 0;
    *(int *)(*(int *)(this + param_1 * 0xc + 0x20) + 0xc) = *(int *)(this + param_1 * 0xc + 0x20);
    *(undefined4 *)(this + param_1 * 0xc + 0x24) = 0;
  }
  return iVar1;
}

