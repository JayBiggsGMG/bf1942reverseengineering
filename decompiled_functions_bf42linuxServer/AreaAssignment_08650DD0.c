// Original: AreaAssignment
// Cleaned: AreaAssignment
// Address: 0x08650DD0


/* dice::bf::ai::AreaAssignment::AreaAssignment(dice::bf::ai::AreaAssignment const&) */

void __thiscall
dice::bf::ai::AreaAssignment::AreaAssignment(AreaAssignment *this,AreaAssignment *param_1)

{
  int iVar1;
  
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  setSize(this,*(int *)(param_1 + 0x44));
  iVar1 = 0;
  this[0x48] = param_1[0x48];
  this[0x49] = param_1[0x49];
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  if (0 < *(int *)(this + 0x44)) {
    do {
      *(undefined4 *)(*(int *)(this + 8) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 8) + iVar1 * 4);
      *(undefined4 *)(*(int *)(this + 0xc) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar1 * 4);
      *(undefined4 *)(*(int *)(this + 0x2c) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar1 * 4);
      *(undefined4 *)(*(int *)(this + 0x30) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x30) + iVar1 * 4);
      *(undefined4 *)(*(int *)(this + 0x24) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x24) + iVar1 * 4);
      *(undefined4 *)(*(int *)(this + 0x10) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar1 * 4);
      *(undefined4 *)(*(int *)(this + 0x14) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4);
      *(undefined4 *)(*(int *)(this + 0x18) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar1 * 4);
      *(undefined4 *)(*(int *)(this + 0x1c) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar1 * 4);
      *(undefined4 *)(*(int *)(this + 0x20) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar1 * 4);
      *(undefined4 *)(*(int *)(this + 0x28) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar1 * 4);
      *(undefined4 *)(*(int *)this + iVar1 * 4) = *(undefined4 *)(*(int *)param_1 + iVar1 * 4);
      *(undefined4 *)(*(int *)(this + 4) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(this + 0x44));
  }
  return;
}

