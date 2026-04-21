/*
 * Program: Battlefield 1942
 * Function: dice::bf::Game::preCacheLevelObjects
 * Entry: 0054faa0
 * Naming: semantic
 */


/* dice::bf::Game::preCacheLevelObjects() */

void __thiscall dice::bf::Game::preCacheLevelObjects(Game *this)

{
  longlong lVar1;
  undefined8 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  __tree_node_base *local_30 [12];
  
  lVar1 = (longlong)(int)this;
  uVar2 = (**(code **)(*(int *)this + 0x60))(lVar1,1);
  piVar3 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                            (ref2::world::objectTemplateManager,uVar2);
  if (piVar3 != (int *)0x0) {
    iVar6 = 0;
    do {
      piVar4 = (int *)(**(code **)(*piVar3 + 0x2c))(piVar3);
      (**(code **)(*piVar4 + 0xc))();
      (**(code **)(*piVar4 + 0x10))(piVar4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 3);
  }
  uVar2 = (**(code **)(*(int *)this + 0x60))(lVar1,2);
  piVar3 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                            (ref2::world::objectTemplateManager,uVar2);
  if (piVar3 != (int *)0x0) {
    iVar6 = 0;
    do {
      piVar4 = (int *)(**(code **)(*piVar3 + 0x2c))(piVar3);
      (**(code **)(*piVar4 + 0xc))();
      (**(code **)(*piVar4 + 0x10))(piVar4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 3);
  }
  local_30[0] = *(__tree_node_base **)(this + 0x54);
  while (ZEXT48(local_30[0]) != (lVar1 + 0x50U & 0xffffffff)) {
    piVar3 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                              (ref2::world::objectTemplateManager,ZEXT48(local_30[0]) + 0x10);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x38))();
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_30);
  }
  iVar5 = (**(code **)(*ref2::world::objectManager + 0xc0))();
  for (iVar6 = *(int *)(iVar5 + 8); iVar6 != iVar5 + 4; iVar6 = *(int *)(iVar6 + 4)) {
    if (*(int **)(iVar6 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(iVar6 + 8) + 0x38))();
    }
  }
  return;
}


