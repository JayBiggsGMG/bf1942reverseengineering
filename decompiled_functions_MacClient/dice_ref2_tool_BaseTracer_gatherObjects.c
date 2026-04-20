/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::BaseTracer::gatherObjects
 * Entry: 001cbca4
 * Naming: semantic
 */


/* dice::ref2::tool::BaseTracer::gatherObjects(dice::ref2::tool::BaseTracer::Object&) */

void dice::ref2::tool::BaseTracer::gatherObjects(Object *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  IObject *pIVar4;
  uint local_30;
  __tree_node_base *local_2c;
  int local_28 [10];
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar2 = (**(code **)(*world::objectManager + 0xc4))();
  local_2c = *(__tree_node_base **)(iVar2 + 8);
  do {
    if (local_2c == (__tree_node_base *)(iVar2 + 4)) {
      for (iVar2 = *(int *)(param_1 + 4);
          iVar2 != *(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 200; iVar2 = iVar2 + 200) {
        local_30 = local_30 & 0xffffff;
        local_28[0] = iVar2;
        std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                  ((longlong)(int)param_1 + 0x10,local_28,local_30);
      }
      buildQuadTree((BaseTracer *)param_1,(vector *)(param_1 + 0x10));
      return;
    }
    pIVar4 = *(IObject **)(local_2c + 0x10);
    if (pIVar4 != (IObject *)0x0) {
      if (*(int *)(pIVar4 + 0x50) != 0) {
        piVar1 = *(int **)(*(int *)(pIVar4 + 0x50) + 0x4c);
        if ((piVar1 != (int *)0x0) && (iVar3 = (**(code **)(*piVar1 + 0xc))(), iVar3 == 0x94a7))
        goto LAB_001cbdb4;
      }
      if (*(int **)(pIVar4 + 0x4c) != (int *)0x0) {
        iVar3 = (**(code **)(**(int **)(pIVar4 + 0x4c) + 0xc))();
        if (iVar3 == 0x94a7) {
          world::LodObject::m_forceHighestLod = 1;
          pIVar4 = (IObject *)(**(code **)(*(int *)pIVar4 + 0x74))(pIVar4);
          world::LodObject::m_forceHighestLod = 0;
          if (pIVar4 == (IObject *)0x0) goto LAB_001cbdb4;
        }
      }
      addObjects((BaseTracer *)param_1,pIVar4,(vector *)(param_1 + 4));
    }
LAB_001cbdb4:
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_2c);
  } while( true );
}


