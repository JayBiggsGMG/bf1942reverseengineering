/*
 * Program: Battlefield 1942
 * Function: std::__tree_deleter<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::__multimap_do_transform<float,dice::ref2::world::ObjectDrawer::RenderObject,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,(__bool8)0>::value_compare,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>::insert_multi
 * Entry: 0083275c
 * Naming: semantic
 */


/* std::__tree_deleter<std::pair<float const, dice::ref2::world::ObjectDrawer::RenderObject>,
   std::__multimap_do_transform<float, dice::ref2::world::ObjectDrawer::RenderObject,
   std::less<float>, std::allocator<std::pair<float const,
   dice::ref2::world::ObjectDrawer::RenderObject> >, (__bool8)0>::value_compare,
   std::allocator<std::pair<float const, dice::ref2::world::ObjectDrawer::RenderObject> >
   >::insert_multi(std::pair<float const, dice::ref2::world::ObjectDrawer::RenderObject> const&) */

void std::
     __tree_deleter<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>,std::__multimap_do_transform<float,dice::ref2::world::ObjectDrawer::RenderObject,std::less<float>,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>,(__bool8)0>::value_compare,std::allocator<std::pair<float_const,dice::ref2::world::ObjectDrawer::RenderObject>>>
     ::insert_multi(pair *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 in_r4;
  undefined8 in_r5;
  undefined1 local_20;
  undefined1 local_1f [3];
  undefined1 auStack_1c [28];
  
  uVar1 = __ZNSt14__tree_deleterISt4pairIKfN4dice4ref25world12ObjectDrawer12RenderObjectEENSt23__multimap_do_transformIfS6_St4lessIfESaIS7_ELu7__bool80EE13value_compareESaIS7_EE9find_leafIS7_EEPNSP_4nodeERKT_RST_Ru7__bool8SY_
                    (in_r4,in_r5,auStack_1c,&local_20,local_1f);
  uVar2 = __ZNSt14__tree_deleterISt4pairIKfN4dice4ref25world12ObjectDrawer12RenderObjectEENSt23__multimap_do_transformIfS6_St4lessIfESaIS7_ELu7__bool80EE13value_compareESaIS7_EE14insert_node_atEPNSP_4nodeEu7__bool8u7__bool8RKS7_
                    (in_r4,uVar1,local_20,local_1f[0],in_r5);
  *(undefined4 *)param_1 = uVar2;
  return;
}


