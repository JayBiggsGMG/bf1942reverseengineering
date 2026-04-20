/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Sector::getObjects
 * Entry: 00064d54
 * Naming: semantic
 */


/* dice::ref2::world::Sector::getObjects(std::list<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&) const */

void __thiscall dice::ref2::world::Sector::getObjects(Sector *this,list *param_1)

{
  ulonglong uVar1;
  __tree_node_base *local_20;
  undefined1 auStack_1c [4];
  list *local_18 [6];
  
  local_20 = *(__tree_node_base **)(this + 0x10);
  while( true ) {
    uVar1 = Metrowerks::details::
            compressed_pair_imp<std::allocator<std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::node>,std::__tree_anchor<std::allocator<void_const*>>,1>
            ::second();
    if (ZEXT48(local_20) == (uVar1 & 0xffffffff)) break;
    local_18[0] = param_1 + 4;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_1c,param_1,local_18,ZEXT48(local_20) + 0xc);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_20);
  }
  return;
}


