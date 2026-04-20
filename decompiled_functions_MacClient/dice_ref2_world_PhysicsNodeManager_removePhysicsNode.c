/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNodeManager::removePhysicsNode
 * Entry: 000376d0
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNodeManager::removePhysicsNode(dice::ref2::world::IPhysicsNode*) */

void __thiscall
dice::ref2::world::PhysicsNodeManager::removePhysicsNode
          (PhysicsNodeManager *this,IPhysicsNode *param_1)

{
  char cVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c [7];
  
  if ((param_1 != (IPhysicsNode *)0x0) &&
     (cVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1), cVar1 != '\0')) {
    local_1c[0] = *(undefined4 *)(param_1 + 4);
    std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
              (auStack_20,(longlong)(int)this + 8,local_1c);
  }
  return;
}


