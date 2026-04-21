// Original: removePhysicsNode
// Cleaned: removePhysicsNode
// Address: 0x0825C760


/* dice::ref2::world::PhysicsNodeManager::removePhysicsNode(dice::ref2::world::IPhysicsNode*) */

void __thiscall
dice::ref2::world::PhysicsNodeManager::removePhysicsNode
          (PhysicsNodeManager *this,IPhysicsNode *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  
  if (param_1 != (IPhysicsNode *)0x0) {
    cVar4 = (**(code **)(*(int *)param_1 + 0xe0))(param_1);
    if (cVar4 != '\0') {
      piVar1 = *(int **)(param_1 + 4);
      iVar2 = *piVar1;
      piVar3 = (int *)piVar1[1];
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      std::__default_alloc_template<true,0>::deallocate(piVar1,0xc);
    }
  }
  return;
}

