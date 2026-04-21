/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectDrawer::draw
 * Entry: 001a0970
 * Naming: semantic
 */


/* dice::ref2::world::ObjectDrawer::draw() */

void __thiscall dice::ref2::world::ObjectDrawer::draw(ObjectDrawer *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  ObjectDrawer *local_30 [2];
  __tree_node_base *local_28;
  __tree_node_base *local_24;
  __tree_node_base *local_20;
  __tree_node_base *local_1c;
  
  local_30[0] = *(ObjectDrawer **)(this + 0x10);
  while (local_30[0] != this + 0xc) {
    (**(code **)(**(int **)(local_30[0] + 0x14) + 0xc))
              (*(int **)(local_30[0] + 0x14),*(undefined4 *)(this + 0x20),
               *(undefined4 *)(this + 0x24));
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment
              ((__tree_node_base **)local_30);
  }
  local_24 = (__tree_node_base *)
             __ZN10Metrowerks7details19compressed_pair_impISaINSt14__tree_deleterISt4pairIKfN4dice4ref25world12ObjectDrawer12RenderObjectEENSt23__multimap_do_transformIfS9_St4lessIfESaISK_ELu7__bool80EE13value_compareESaISK_EE4nodeEESt13__tree_anchorISaISK_EELi1EE6secondEv
                       (this + 0x18);
  local_28 = local_20;
  local_1c = local_24;
  while (piVar3 = (int *)__ZN10Metrowerks7details19compressed_pair_impINSt23__multimap_do_transformIfN4dice4ref25world12ObjectDrawer12RenderObjectESt4lessIfESaISt4pairIKfS7_EELu7__bool80EE13value_compareEPNSt14__tree_deleterISM_SQ_SaISM_EE4nodeELi1EE6secondEv
                                   (this + 0x1c), local_24 != (__tree_node_base *)*piVar3) {
    uVar1 = *(undefined4 *)(this + 0x24);
    uVar2 = *(undefined4 *)(this + 0x20);
    local_28 = local_24;
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement(&local_28);
    (**(code **)(**(int **)(local_28 + 0x14) + 0xc))(*(int **)(local_28 + 0x14),uVar2,uVar1);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::decrement(&local_24);
  }
  std::
  __tree_deleter<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::__multimap_do_transform<float,dice::ref2::world::ObjectDrawer::RenderObject,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,(__bool8)0>::value_compare,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
  ::clear((__tree_deleter<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::__multimap_do_transform<float,dice::ref2::world::ObjectDrawer::RenderObject,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,(__bool8)0>::value_compare,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
           *)(this + 8));
  std::
  __tree_deleter<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::__multimap_do_transform<float,dice::ref2::world::ObjectDrawer::RenderObject,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,(__bool8)0>::value_compare,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
  ::clear((__tree_deleter<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::__multimap_do_transform<float,dice::ref2::world::ObjectDrawer::RenderObject,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,(__bool8)0>::value_compare,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
           *)(this + 0x14));
  return;
}


