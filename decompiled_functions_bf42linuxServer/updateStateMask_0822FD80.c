// Original: updateStateMask
// Cleaned: updateStateMask
// Address: 0x0822FD80


/* dice::ref2::world::FireArmsNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::FireArmsNetworkable::updateStateMask(FireArmsNetworkable *this,uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_20;
  undefined4 local_1c;
  
  if ((*(uint *)(*(int *)(this + 0x3c) + 4) & 1) == 0) {
    iVar2 = *(int *)(*(int *)(this + 0x50) + 0x2a0);
    iVar4 = *(int *)(this + 0x50);
    if (iVar2 != 0) {
      iVar4 = iVar2;
    }
    iVar2 = *(int *)(this + 0x28);
    uVar6 = iVar2 + 1U & 0xf;
    *(uint *)(this + 0x28) = uVar6;
    iVar3 = *(int *)(iVar4 + 0x4c);
    local_1c = 0;
    local_20 = *(int *)(iVar4 + 0x180) - (int)*(undefined4 **)(iVar4 + 0x17c) >> 2;
    if (local_20 != 0) {
      local_1c = **(undefined4 **)(iVar4 + 0x17c);
    }
    if (*(int *)(iVar3 + 0x234) == -1) {
      local_20 = -1;
    }
    iVar4 = uVar6 * 0xc;
    *(undefined4 *)(*(int *)(this + 0x4c) + iVar4) = local_1c;
    iVar5 = *(int *)(this + 0x4c);
    iVar1 = iVar2 * 0xc;
    if (*(int *)(iVar5 + iVar4) != *(int *)(iVar5 + iVar1)) {
      *param_1 = *param_1 | 1;
      iVar5 = *(int *)(this + 0x4c);
    }
    *(int *)(iVar5 + 4 + iVar4) = local_20;
    if (*(int *)(*(int *)(this + 0x4c) + 4 + iVar4) != *(int *)(*(int *)(this + 0x4c) + 4 + iVar1))
    {
      *param_1 = *param_1 | 2;
    }
    if ((*(int *)(iVar3 + 0x234) != -1) &&
       (*(int *)(*(int *)(this + 0x4c) + 4 + iVar4) = local_20,
       *(int *)(*(int *)(this + 0x4c) + 4 + iVar4) != *(int *)(*(int *)(this + 0x4c) + 4 + iVar1)))
    {
      *param_1 = *param_1 | 2;
    }
    if ((*(int *)(iVar3 + 0x228) != -1) &&
       (*(undefined4 *)(*(int *)(this + 0x4c) + uVar6 * 0xc) = local_1c,
       *(int *)(*(int *)(this + 0x4c) + uVar6 * 0xc) !=
       *(int *)(*(int *)(this + 0x4c) + iVar2 * 0xc))) {
      *param_1 = *param_1 | 1;
    }
  }
  return;
}

