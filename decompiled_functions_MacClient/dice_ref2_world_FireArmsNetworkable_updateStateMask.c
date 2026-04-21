/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArmsNetworkable::updateStateMask
 * Entry: 0006b164
 * Naming: semantic
 */


/* dice::ref2::world::FireArmsNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::FireArmsNetworkable::updateStateMask(FireArmsNetworkable *this,uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if ((*(uint *)(*(int *)(this + 0x3c) + 4) & 1) != 0) {
    return;
  }
  iVar3 = *(int *)(*(int *)(this + 0x50) + 0x2a8);
  iVar5 = *(int *)(this + 0x50);
  if (iVar3 != 0) {
    iVar5 = iVar3;
  }
  iVar3 = *(int *)(this + 0x28);
  uVar4 = 0;
  uVar2 = iVar3 + 1U & 0xf;
  *(uint *)(this + 0x28) = uVar2;
  iVar1 = *(int *)(iVar5 + 0x4c);
  if (*(int *)(iVar5 + 0x188) != 0) {
    uVar4 = **(undefined4 **)(iVar5 + 0x184);
  }
  iVar6 = -1;
  if (*(int *)(iVar1 + 0x2ac) != -1) {
    iVar6 = *(int *)(iVar5 + 0x188);
  }
  iVar5 = uVar2 * 0xc;
  *(undefined4 *)(*(int *)(this + 0x4c) + iVar5) = uVar4;
  iVar3 = iVar3 * 0xc;
  if (*(int *)(*(int *)(this + 0x4c) + iVar5) != *(int *)(*(int *)(this + 0x4c) + iVar3)) {
    *param_1 = *param_1 | 1;
  }
  *(int *)(*(int *)(this + 0x4c) + iVar5 + 4) = iVar6;
  if (*(int *)(*(int *)(this + 0x4c) + 4 + iVar5) != *(int *)(*(int *)(this + 0x4c) + 4 + iVar3)) {
    *param_1 = *param_1 | 2;
  }
  if ((*(int *)(iVar1 + 0x2ac) != -1) &&
     (*(int *)(*(int *)(this + 0x4c) + iVar5 + 4) = iVar6,
     *(int *)(*(int *)(this + 0x4c) + 4 + iVar5) != *(int *)(*(int *)(this + 0x4c) + 4 + iVar3))) {
    *param_1 = *param_1 | 2;
  }
  if (*(int *)(iVar1 + 0x2a0) == -1) {
    return;
  }
  *(undefined4 *)(*(int *)(this + 0x4c) + iVar5) = uVar4;
  if (*(int *)(*(int *)(this + 0x4c) + iVar5) == *(int *)(*(int *)(this + 0x4c) + iVar3)) {
    return;
  }
  *param_1 = *param_1 | 1;
  return;
}


