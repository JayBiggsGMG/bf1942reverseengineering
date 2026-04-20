// Original: preCacheLevelObjects
// Cleaned: preCacheLevelObjects
// Address: 0x080623B0


/* dice::bf::Game::preCacheLevelObjects() */

void __thiscall dice::bf::Game::preCacheLevelObjects(Game *this)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *local_3c;
  int local_2c [7];
  
  piVar3 = (int *)*ref2::world::objectTemplateManager;
  uVar1 = (**(code **)(*(int *)this + 0x60))(this,1);
  piVar2 = (int *)(*(code *)piVar3[7])(ref2::world::objectTemplateManager,uVar1);
  if (piVar2 != (int *)0x0) {
    iVar4 = 2;
    do {
      piVar3 = (int *)(**(code **)(*piVar2 + 0x2c))(piVar2);
      (**(code **)(*piVar3 + 0x14))(piVar3);
      (**(code **)(*piVar3 + 0x18))(piVar3);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  iVar4 = *ref2::world::objectTemplateManager;
  uVar1 = (**(code **)(*(int *)this + 0x60))(this,2,piVar3,piVar3);
  piVar3 = (int *)(**(code **)(iVar4 + 0x1c))(ref2::world::objectTemplateManager,uVar1);
  if (piVar3 != (int *)0x0) {
    iVar4 = 2;
    do {
      piVar2 = (int *)(**(code **)(*piVar3 + 0x2c))(piVar3);
      (**(code **)(*piVar2 + 0x14))(piVar2);
      (**(code **)(*piVar2 + 0x18))(piVar2);
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  local_2c[0] = *(int *)(*(int *)(this + 0x4c) + 8);
  if (local_2c[0] != *(int *)(this + 0x4c)) {
    do {
      piVar2 = (int *)(**(code **)(*ref2::world::objectTemplateManager + 0x1c))
                                (ref2::world::objectTemplateManager,local_2c[0] + 0x14,piVar3,piVar3
                                );
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))(piVar2);
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_2c);
    } while (local_2c[0] != *(int *)(this + 0x4c));
  }
  piVar3 = (int *)(**(code **)(*ref2::world::objectManager + 0xc0))(ref2::world::objectManager);
  local_3c = *(int **)*piVar3;
  if (local_3c != (int *)*piVar3) {
    do {
      piVar2 = (int *)local_3c[2];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))(piVar2);
      }
      local_3c = (int *)*local_3c;
    } while (local_3c != (int *)*piVar3);
  }
  return;
}

