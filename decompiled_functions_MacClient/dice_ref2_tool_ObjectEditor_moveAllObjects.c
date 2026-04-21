/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectEditor::moveAllObjects
 * Entry: 001ef5a8
 * Naming: semantic
 */


/* WARNING: Removing unreachable block (ram,0x001ef638) */
/* dice::ref2::tool::ObjectEditor::moveAllObjects(dice::ref2::Vec3 const&) */

void __thiscall dice::ref2::tool::ObjectEditor::moveAllObjects(ObjectEditor *this,Vec3 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  __tree_node_base *local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  iVar2 = (**(code **)(*world::objectManager + 0x28))();
  local_40 = *(__tree_node_base **)(iVar2 + 8);
  dVar5 = (double)*(float *)param_1;
  dVar6 = (double)*(float *)(param_1 + 4);
  dVar7 = (double)*(float *)(param_1 + 8);
  while (local_40 != (__tree_node_base *)(iVar2 + 4)) {
    piVar1 = *(int **)(local_40 + 0x10);
    if (((piVar1 != (int *)0x0) && ((piVar1[1] & 0x40000U) != 0)) &&
       ((iVar3 = (**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378), iVar3 == 0 ||
        (*(int *)(iVar3 + 0x50) == 0)))) {
      pfVar4 = (float *)(**(code **)(*piVar1 + 0x30))(piVar1);
      local_3c = (float)((double)*pfVar4 + dVar5);
      local_38 = (float)((double)pfVar4[1] + dVar6);
      local_34 = (float)((double)pfVar4[2] + dVar7);
      (**(code **)(*piVar1 + 0x34))(piVar1,&local_3c);
    }
    std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_40);
  }
  return;
}


