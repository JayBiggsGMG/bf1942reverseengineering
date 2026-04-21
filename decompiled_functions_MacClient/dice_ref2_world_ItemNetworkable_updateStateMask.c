/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ItemNetworkable::updateStateMask
 * Entry: 0006d4c4
 * Naming: semantic
 */


/* dice::ref2::world::ItemNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::ItemNetworkable::updateStateMask(ItemNetworkable *this,uint *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  
  iVar10 = *(int *)(this + 0x28);
  uVar3 = iVar10 + 1U & 0xf;
  *(uint *)(this + 0x28) = uVar3;
  piVar2 = *(int **)(this + 0x3c);
  if (piVar2 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
  }
  if ((piVar6 == (int *)0x0) || (piVar6[0x14] == 0)) {
    iVar7 = (**(code **)(*piVar2 + 0x38))(piVar2);
  }
  else {
    iVar7 = (**(code **)(*piVar6 + 0x6c))();
  }
  iVar11 = uVar3 * 0x30;
  uVar8 = *(undefined4 *)(iVar7 + 0x38);
  uVar1 = *(undefined4 *)(iVar7 + 0x34);
  iVar5 = *(int *)(this + 0x4c) + iVar11;
  iVar10 = iVar10 * 0x30;
  *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar7 + 0x30);
  bVar4 = false;
  *(undefined4 *)(iVar5 + 8) = uVar1;
  *(undefined4 *)(iVar5 + 0xc) = uVar8;
  iVar5 = *(int *)(this + 0x4c) + iVar10;
  iVar7 = *(int *)(this + 0x4c) + iVar11;
  if (*(float *)(iVar7 + 4) == *(float *)(iVar5 + 4)) {
    if (*(float *)(iVar7 + 8) == *(float *)(iVar5 + 8)) {
      if (*(float *)(iVar7 + 0xc) == *(float *)(iVar5 + 0xc)) {
        bVar4 = true;
      }
    }
  }
  if (!bVar4) {
    *param_1 = *param_1 | 1;
  }
  uVar8 = (**(code **)(**(int **)(this + 0x3c) + 0x108))();
  *(undefined4 *)(*(int *)(this + 0x4c) + iVar11 + 0x20) = uVar8;
  if (*(int *)(*(int *)(this + 0x4c) + 0x20 + iVar11) !=
      *(int *)(*(int *)(this + 0x4c) + 0x20 + iVar10)) {
    *param_1 = *param_1 | 2;
  }
  uVar8 = (**(code **)(**(int **)(this + 0x3c) + 0x110))();
  *(undefined4 *)(*(int *)(this + 0x4c) + iVar11 + 0x24) = uVar8;
  if (*(int *)(*(int *)(this + 0x4c) + 0x24 + iVar11) !=
      *(int *)(*(int *)(this + 0x4c) + 0x24 + iVar10)) {
    *param_1 = *param_1 | 4;
  }
  uVar9 = (**(code **)(**(int **)(this + 0x3c) + 0x11c))();
  *(undefined1 *)(*(int *)(this + 0x4c) + iVar11 + 0x28) = uVar9;
  if (*(char *)(*(int *)(this + 0x4c) + 0x28 + iVar11) !=
      *(char *)(*(int *)(this + 0x4c) + 0x28 + iVar10)) {
    *param_1 = *param_1 | 8;
  }
  uVar8 = (**(code **)(**(int **)(this + 0x3c) + 0x124))();
  *(undefined4 *)(*(int *)(this + 0x4c) + iVar11 + 0x2c) = uVar8;
  if (*(int *)(*(int *)(this + 0x4c) + 0x2c + iVar11) !=
      *(int *)(*(int *)(this + 0x4c) + 0x2c + iVar10)) {
    *param_1 = *param_1 | 0x10;
  }
  return;
}


