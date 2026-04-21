/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PhysicsNodeManager::addPhysicsNode
 * Entry: 00037660
 * Naming: semantic
 */


/* dice::ref2::world::PhysicsNodeManager::addPhysicsNode(dice::ref2::world::IPhysicsNode*) */

void __thiscall
dice::ref2::world::PhysicsNodeManager::addPhysicsNode
          (PhysicsNodeManager *this,IPhysicsNode *param_1)

{
  char cVar1;
  IPhysicsNode *pIStack0000001c;
  undefined1 auStack_20 [4];
  undefined4 local_1c [7];
  
  pIStack0000001c = param_1;
  cVar1 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (cVar1 != '\0') {
    local_1c[0] = *(undefined4 *)(this + 0x10);
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_20,(longlong)(int)this + 8,local_1c,&stack0x0000001c);
    *(undefined4 *)(pIStack0000001c + 4) = *(undefined4 *)(this + 0x10);
  }
  return;
}


