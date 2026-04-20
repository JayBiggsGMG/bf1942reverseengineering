// Original: addObject
// Cleaned: addObject
// Address: 0x084332B0


/* dice::ref2::io::NetworkManager::addObject(dice::ref2::world::IObject*) */

undefined2 __thiscall
dice::ref2::io::NetworkManager::addObject(NetworkManager *this,IObject *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (**(code **)(*(int *)this + 0x18))(this,param_1,0);
  return uVar1;
}

