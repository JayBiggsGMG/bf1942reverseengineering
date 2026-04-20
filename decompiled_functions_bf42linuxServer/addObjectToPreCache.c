// Original: addObjectToPreCache
// Cleaned: addObjectToPreCache
// Address: 0x081AA560


/* dice::ref2::world::ObjectManager::addObjectToPreCache(dice::ref2::world::IObjectTemplate const*)
    */

void dice::ref2::world::ObjectManager::addObjectToPreCache(IObjectTemplate *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x134);
  piVar2 = (int *)std::
                  list<dice::ref2::world::IObjectTemplate_const*,std::allocator<dice::ref2::world::IObjectTemplate_const*>>
                  ::_M_create_node((list<dice::ref2::world::IObjectTemplate_const*,std::allocator<dice::ref2::world::IObjectTemplate_const*>>
                                    *)(param_1 + 0x134),(IObjectTemplate **)&stack0x00000008);
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

