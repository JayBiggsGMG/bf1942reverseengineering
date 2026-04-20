/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpringNetworkable::updateStateMask
 * Entry: 0007a51c
 * Naming: semantic
 */


/* dice::ref2::world::SpringNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::SpringNetworkable::updateStateMask(SpringNetworkable *this,uint *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar10 = *(int *)(this + 0x28);
  uVar5 = iVar10 + 1U & 0xf;
  *(uint *)(this + 0x28) = uVar5;
  piVar3 = *(int **)(this + 0x3c);
  iVar4 = piVar3[0x18];
  if (iVar4 != 0) {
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
    iVar11 = uVar5 * 0x24;
    uVar1 = *(undefined4 *)(iVar8 + 0x38);
    uVar2 = *(undefined4 *)(iVar8 + 0x34);
    iVar9 = *(int *)(this + 0x4c) + iVar11;
    *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar8 + 0x30);
    *(undefined4 *)(iVar9 + 0xc) = uVar2;
    bVar6 = false;
    *(undefined4 *)(iVar9 + 0x10) = uVar1;
    iVar10 = *(int *)(this + 0x4c) + iVar10 * 0x24;
    iVar8 = *(int *)(this + 0x4c) + iVar11;
    if (*(float *)(iVar8 + 8) == *(float *)(iVar10 + 8)) {
      if (*(float *)(iVar8 + 0xc) == *(float *)(iVar10 + 0xc)) {
        if (*(float *)(iVar8 + 0x10) == *(float *)(iVar10 + 0x10)) {
          bVar6 = true;
        }
      }
    }
    if (!bVar6) {
      *param_1 = *param_1 | 1;
    }
    uVar1 = *(undefined4 *)(iVar4 + 200);
    iVar10 = *(int *)(this + 0x4c) + iVar11;
    *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar4 + 0xc4);
    *(undefined4 *)(iVar10 + 0x18) = uVar1;
    *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(iVar4 + 0xcc);
    *(undefined4 *)(*(int *)(this + 0x4c) + iVar11 + 0x20) = *(undefined4 *)(iVar4 + 0xdc);
  }
  return;
}


