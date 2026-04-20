// Original: addObject
// Cleaned: addObject
// Address: 0x084332D0


/* dice::ref2::io::NetworkManager::addObject(dice::ref2::world::IObject*, unsigned short) */

undefined2 __thiscall
dice::ref2::io::NetworkManager::addObject(NetworkManager *this,IObject *param_1,ushort param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  pair local_2c [28];
  
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))(*(int **)(param_1 + 0x4c));
  std::
  _Rb_tree<int,std::pair<int_const,bool>,std::_Select1st<std::pair<int_const,bool>>,std::less<int>,std::allocator<std::pair<int_const,bool>>>
  ::insert_unique(local_2c);
  uVar2 = 0;
  if (param_1 != (IObject *)0x0) {
    uVar2 = (**(code **)(*(int *)param_1 + 8))(param_1,world::IID_IPlayerObject,0,0);
  }
  uVar1 = (**(code **)(*(int *)this + 0x70))(this,uVar2,param_2,this + 0x38);
  return uVar1;
}

