/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveNetworkable::updateStateMask
 * Entry: 000726e0
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::ObjectiveNetworkable::updateStateMask(ObjectiveNetworkable *this,uint *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  
  iVar9 = *(int *)(this + 0x28);
  uVar4 = iVar9 + 1U & 0xf;
  *(uint *)(this + 0x28) = uVar4;
  piVar3 = *(int **)(this + 0x3c);
  if (piVar3 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
  }
  if ((piVar7 == (int *)0x0) || (piVar7[0x14] == 0)) {
    iVar8 = (**(code **)(*piVar3 + 0x38))(piVar3);
  }
  else {
    iVar8 = (**(code **)(*piVar7 + 0x6c))();
  }
  iVar10 = uVar4 * 0x14;
  uVar1 = *(undefined4 *)(iVar8 + 0x38);
  uVar2 = *(undefined4 *)(iVar8 + 0x34);
  iVar6 = *(int *)(this + 0x4c) + iVar10;
  iVar9 = iVar9 * 0x14;
  *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar8 + 0x30);
  bVar5 = false;
  *(undefined4 *)(iVar6 + 0xc) = uVar2;
  *(undefined4 *)(iVar6 + 0x10) = uVar1;
  iVar6 = *(int *)(this + 0x4c) + iVar9;
  iVar8 = *(int *)(this + 0x4c) + iVar10;
  if (*(float *)(iVar8 + 8) == *(float *)(iVar6 + 8)) {
    if (*(float *)(iVar8 + 0xc) == *(float *)(iVar6 + 0xc)) {
      if (*(float *)(iVar8 + 0x10) == *(float *)(iVar6 + 0x10)) {
        bVar5 = true;
      }
    }
  }
  if (!bVar5) {
    *param_1 = *param_1 | 1;
  }
  dVar11 = (double)(**(code **)(*piVar3 + 0x110))(piVar3);
  *(float *)(*(int *)(this + 0x4c) + iVar10 + 4) = (float)dVar11;
  if (*(float *)(*(int *)(this + 0x4c) + 4 + iVar10) !=
      *(float *)(*(int *)(this + 0x4c) + 4 + iVar9)) {
    *param_1 = *param_1 | 2;
  }
  return;
}


