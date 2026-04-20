// Original: addPhysicsNode
// Cleaned: addPhysicsNode
// Address: 0x0825C6F0


/* dice::ref2::world::PhysicsNodeManager::addPhysicsNode(dice::ref2::world::IPhysicsNode*) */

void __thiscall
dice::ref2::world::PhysicsNodeManager::addPhysicsNode
          (PhysicsNodeManager *this,IPhysicsNode *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  cVar2 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
  if (cVar2 != '\0') {
    iVar1 = **(int **)(this + 8);
    piVar3 = (int *)std::
                    __simple_alloc<std::_List_node<dice::ref2::world::IPhysicsNode*>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar3 != (int *)0xfffffff8) {
      piVar3[2] = (int)param_1;
    }
    *piVar3 = iVar1;
    piVar3[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar3;
    *(int **)(iVar1 + 4) = piVar3;
    *(undefined4 *)(param_1 + 4) = **(undefined4 **)(this + 8);
  }
  return;
}

