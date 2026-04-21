/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetworkManager::addObject
 * Entry: 0027e9d8
 * Naming: semantic
 */


/* dice::ref2::io::NetworkManager::addObject(dice::ref2::world::IObject*, unsigned short) */

void __thiscall
dice::ref2::io::NetworkManager::addObject(NetworkManager *this,IObject *param_1,ushort param_2)

{
  undefined8 uVar1;
  pair apStack_18 [24];
  
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))();
  std::
  __tree_deleter<std::pair<int_const,char>,std::__base_value_compare<int,char,std::less<int>>,std::allocator<std::pair<int_const,char>>>
  ::insert_one(apStack_18);
  if (param_1 == (IObject *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
  }
  (**(code **)(*(int *)this + 0x70))(this,uVar1,param_2);
  return;
}


