/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::updateObjectsInGrid
 * Entry: 001a3a2c
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::updateObjectsInGrid() */

void __thiscall dice::ref2::world::ObjectManager::updateObjectsInGrid(ObjectManager *this)

{
  int iVar1;
  IObject *pIVar2;
  uint uVar3;
  int *piVar4;
  __tree_node_base *p_Var5;
  undefined4 *puVar6;
  __tree_node_base *local_30 [12];
  
  for (puVar6 = *(undefined4 **)(this + 0x84);
      puVar6 != (undefined4 *)(*(int *)(this + 0x84) + *(int *)(this + 0x88) * 4);
      puVar6 = puVar6 + 1) {
    pIVar2 = (IObject *)*puVar6;
    if (pIVar2 != (IObject *)0x0) {
      uVar3 = *(uint *)(pIVar2 + 4);
      if ((uVar3 & 0x800) != 0) {
        if (((uVar3 & 1) == 0) && ((uVar3 & 0x2000000) != 0)) {
          iVar1 = *(int *)(pIVar2 + 0x70);
          if ((iVar1 == 0) || ((uVar3 & 0x600000) != 0)) {
            (**(code **)(*(int *)pIVar2 + 0x24))(pIVar2,0,0x600000);
            if (iVar1 == 0) {
              addObjectToCuller(this,pIVar2);
            }
            else {
              updateObjectInCuller(this,pIVar2);
            }
            if (*(int *)(pIVar2 + 0x58) != 0) {
              (**(code **)(*bf::ai::IAIMain::instance + 0x44))();
            }
          }
          goto LAB_001a3b10;
        }
      }
      if (*(int *)(pIVar2 + 0x70) != 0) {
        removeObjectFromCuller(this,pIVar2);
      }
    }
LAB_001a3b10:
  }
  if (this[0xc] == (ObjectManager)0x0) {
    this[0xc] = (ObjectManager)0x1;
    (**(code **)(**(int **)(this + 0x10) + 0x20))();
  }
  if (*(int *)(this + 0x88) != 0) {
    *(undefined4 *)(this + 0x88) = 0;
  }
  piVar4 = (int *)Metrowerks::details::
                  compressed_pair_imp<std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node*,1>
                  ::second();
  local_30[0] = (__tree_node_base *)*piVar4;
  while( true ) {
    p_Var5 = (__tree_node_base *)
             Metrowerks::details::
             compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_int_const,unsigned_long>>>,1>
             ::second();
    if (local_30[0] == p_Var5) break;
    pIVar2 = *(IObject **)(local_30[0] + 0x10);
    uVar3 = *(uint *)(pIVar2 + 4);
    if ((uVar3 & 1) == 0) {
      if ((uVar3 & 0x2000000) == 0) goto LAB_001a3b9c;
      if ((uVar3 & 0x600002) != 0) {
        if (*(int *)(pIVar2 + 0x70) == 0) {
          addObjectToCuller(this,pIVar2);
        }
        else {
          updateObjectInCuller(this,pIVar2);
        }
      }
    }
    else {
LAB_001a3b9c:
      if (*(int *)(pIVar2 + 0x70) != 0) {
        removeObjectFromCuller(this,pIVar2);
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_30);
  }
  piVar4 = (int *)Metrowerks::details::
                  compressed_pair_imp<std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node*,1>
                  ::second();
  local_30[0] = (__tree_node_base *)*piVar4;
  while( true ) {
    p_Var5 = (__tree_node_base *)
             Metrowerks::details::
             compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_int_const,unsigned_long>>>,1>
             ::second();
    if (local_30[0] == p_Var5) break;
    uVar3 = *(uint *)(*(int *)(local_30[0] + 0x10) + 4);
    if ((uVar3 & 1) == 0) {
      if (((uVar3 & 0x2000000) != 0) && ((uVar3 & 0x600002) != 0)) {
        if ((bf::ai::IAIMain::instance != (int *)0x0) &&
           (*(int *)(*(int *)(local_30[0] + 0x10) + 0x58) != 0)) {
          (**(code **)(*bf::ai::IAIMain::instance + 0x44))();
        }
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_30);
  }
  piVar4 = (int *)Metrowerks::details::
                  compressed_pair_imp<std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node*,1>
                  ::second();
  local_30[0] = (__tree_node_base *)*piVar4;
  do {
    p_Var5 = (__tree_node_base *)
             Metrowerks::details::
             compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_int_const,unsigned_long>>>,1>
             ::second();
    if (local_30[0] == p_Var5) {
      return;
    }
    pIVar2 = *(IObject **)(local_30[0] + 0x10);
    uVar3 = *(uint *)(pIVar2 + 4);
    if ((uVar3 & 1) == 0) {
      if ((uVar3 & 0x2000000) == 0) goto LAB_001a3cac;
      if ((uVar3 & 0x600002) != 0) {
        if (*(int *)(pIVar2 + 0x70) == 0) {
          addObjectToCuller(this,pIVar2);
        }
        else {
          updateObjectInCuller(this,pIVar2);
        }
      }
    }
    else {
LAB_001a3cac:
      if (*(int *)(pIVar2 + 0x70) != 0) {
        removeObjectFromCuller(this,pIVar2);
      }
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_30);
  } while( true );
}


