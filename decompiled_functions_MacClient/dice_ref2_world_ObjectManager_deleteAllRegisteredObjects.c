/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::deleteAllRegisteredObjects
 * Entry: 001a1a84
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::deleteAllRegisteredObjects() */

void __thiscall dice::ref2::world::ObjectManager::deleteAllRegisteredObjects(ObjectManager *this)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  __tree_node_base *p_Var4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  __tree_node_base *local_100;
  undefined1 auStack_fc [4];
  undefined1 *local_f8;
  undefined1 auStack_f4 [4];
  undefined1 *local_f0;
  undefined1 *local_ec;
  __list_deleter<void_const*,std::allocator<void_const*>> a_Stack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined1 *local_e0;
  string asStack_dc [12];
  string asStack_d0 [16];
  Debug aDStack_c0 [32];
  ostream aoStack_a0 [160];
  
  this[0x90] = (ObjectManager)0x1;
  if (*(int *)(this + 0xfc) != 0) {
    *(undefined4 *)(this + 0xfc) = 0;
  }
  if (*(int *)(this + 0xf0) != 0) {
    *(undefined4 *)(this + 0xf0) = 0;
  }
  (**(code **)(*(int *)this + 0x60))(this);
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(a_Stack_e8);
  piVar3 = (int *)Metrowerks::details::
                  compressed_pair_imp<std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node*,1>
                  ::second();
  local_100 = (__tree_node_base *)*piVar3;
  while (p_Var4 = (__tree_node_base *)
                  Metrowerks::details::
                  compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_int_const,unsigned_long>>>,1>
                  ::second(), local_100 != p_Var4) {
    piVar3 = *(int **)(local_100 + 0x10);
    if (piVar3 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
    if ((iVar5 != 0) && (*(int **)(iVar5 + 0x50) != (int *)0x0)) {
      (**(code **)(**(int **)(iVar5 + 0x50) + 0x7c))();
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_100);
  }
  piVar3 = (int *)Metrowerks::details::
                  compressed_pair_imp<std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node*,1>
                  ::second();
  local_100 = (__tree_node_base *)*piVar3;
  while (p_Var4 = (__tree_node_base *)
                  Metrowerks::details::
                  compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_int_const,unsigned_long>>>,1>
                  ::second(), puVar1 = local_e0, local_100 != p_Var4) {
    piVar3 = *(int **)(local_100 + 0x10);
    if (piVar3 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
    }
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0x50) != 0)) {
      std::string::string(asStack_dc,"");
      std::string::string(asStack_d0,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_c0,4,asStack_dc,0,asStack_d0);
      std::operator<<(aoStack_a0,"should not hold any non root parents here");
      Debug::~Debug(aDStack_c0);
      std::string::~string(asStack_d0);
      std::string::~string(asStack_dc);
    }
    local_f8 = auStack_e4;
    std::__list_deleter<void_const*,std::allocator<void_const*>>::insert
              (auStack_fc,a_Stack_e8,&local_f8,local_100 + 0x10);
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_100);
  }
  for (; puVar1 != auStack_e4; puVar1 = *(undefined1 **)(puVar1 + 4)) {
    (**(code **)(**(int **)(puVar1 + 8) + 0x14))();
  }
  iVar5 = 0;
  for (uVar6 = 0; uVar6 < *(uint *)(this + 0x24); uVar6 = uVar6 + 1) {
    puVar2 = *(undefined4 **)(*(int *)(this + 0x20) + iVar5);
    while (puVar7 = puVar2, puVar7 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar7;
      if (puVar7 != (undefined4 *)0x0) {
        std::string::~string((string *)(puVar7 + 1));
        operator_delete(puVar7);
      }
    }
    *(undefined4 *)(*(int *)(this + 0x20) + iVar5) = 0;
    iVar5 = iVar5 + 4;
  }
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 0x24))();
  }
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 0x24))();
  }
  if (*(int **)(this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x14) + 0x24))();
  }
  if (*(int **)(this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x18) + 0x24))();
  }
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
           *)(this + 0x48));
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
           *)(this + 0x54));
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
           *)(this + 0x60));
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
           *)(this + 0x6c));
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::clear((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
           *)(this + 0x3c));
  this[0x90] = (ObjectManager)0x0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  local_f0 = local_e0;
  local_ec = auStack_e4;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_f4,a_Stack_e8,&local_f0,&local_ec);
  return;
}


