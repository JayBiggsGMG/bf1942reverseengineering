// Original: updateStateMask
// Cleaned: updateStateMask
// Address: 0x0822DD20


/* dice::ref2::world::ControlPointNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::ControlPointNetworkable::updateStateMask
          (ControlPointNetworkable *this,uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(this + 0x28);
  uVar2 = iVar1 + 1U & 0xf;
  *(uint *)(this + 0x28) = uVar2;
  *(undefined4 *)(*(int *)(this + 0x4c) + uVar2 * 8) =
       *(undefined4 *)(*(int *)(this + 0x50) + 0x174);
  iVar3 = *(int *)(this + 0x4c);
  if (*(int *)(iVar3 + uVar2 * 8) != *(int *)(iVar3 + iVar1 * 8)) {
    *param_1 = *param_1 | 1;
    iVar3 = *(int *)(this + 0x4c);
  }
  *(undefined1 *)(iVar3 + 4 + uVar2 * 8) = *(undefined1 *)(*(int *)(this + 0x50) + 0x178);
  if (*(char *)(*(int *)(this + 0x4c) + 4 + uVar2 * 8) !=
      *(char *)(*(int *)(this + 0x4c) + 4 + iVar1 * 8)) {
    *param_1 = *param_1 | 2;
  }
  return;
}

