/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ControlPointNetworkable::updateStateMask
 * Entry: 000695a0
 * Naming: semantic
 */


/* dice::ref2::world::ControlPointNetworkable::updateStateMask(unsigned int*) */

void __thiscall
dice::ref2::world::ControlPointNetworkable::updateStateMask
          (ControlPointNetworkable *this,uint *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(this + 0x28);
  uVar2 = iVar1 + 1;
  *(uint *)(this + 0x28) = uVar2 & 0xf;
  iVar1 = iVar1 * 8;
  uVar2 = uVar2 * 8 & 0x78;
  *(undefined4 *)(*(int *)(this + 0x4c) + uVar2) = *(undefined4 *)(*(int *)(this + 0x50) + 0x17c);
  if (*(int *)(*(int *)(this + 0x4c) + uVar2) != *(int *)(*(int *)(this + 0x4c) + iVar1)) {
    *param_1 = *param_1 | 1;
  }
  *(undefined1 *)(*(int *)(this + 0x4c) + uVar2 + 4) =
       *(undefined1 *)(*(int *)(this + 0x50) + 0x180);
  if (*(char *)(*(int *)(this + 0x4c) + 4 + uVar2) == *(char *)(*(int *)(this + 0x4c) + 4 + iVar1))
  {
    return;
  }
  *param_1 = *param_1 | 2;
  return;
}


