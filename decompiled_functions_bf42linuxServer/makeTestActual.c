// Original: makeTestActual
// Cleaned: makeTestActual
// Address: 0x08651960


/* dice::bf::ai::AreaAssignment::makeTestActual() */

void __thiscall dice::bf::ai::AreaAssignment::makeTestActual(AreaAssignment *this)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(this + 0x44)) {
    do {
      *(undefined4 *)(*(int *)(this + 8) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(this + 0x10) + iVar1 * 4);
      *(undefined4 *)(*(int *)(this + 4) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(this + 0x14) + iVar1 * 4);
      *(undefined4 *)(*(int *)(this + 0x30) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(this + 0x18) + iVar1 * 4);
      *(undefined4 *)(*(int *)(this + 0x2c) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(this + 0x1c) + iVar1 * 4);
      *(undefined4 *)(*(int *)(this + 0x24) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(this + 0x20) + iVar1 * 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0x44));
  }
  return;
}

