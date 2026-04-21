// Original: build_bl_tree
// Cleaned: build::bl
// Address: 0x08101980


int __regparm1 build_bl_tree(undefined4 param_1,int param_2)

{
  int iVar1;
  
  scan_tree(param_2,param_2 + 0x8c,*(undefined4 *)(param_2 + 0xb14),param_1,param_1);
  scan_tree(param_2,param_2 + 0x980,*(undefined4 *)(param_2 + 0xb20));
  build_tree(param_2,param_2 + 0xb28);
  iVar1 = 0x12;
  do {
    if (*(short *)(param_2 + 0xa76 + (uint)(byte)(&bl_order)[iVar1] * 4) != 0) break;
    iVar1 = iVar1 + -1;
  } while (2 < iVar1);
  *(int *)(param_2 + 0x16a0) = iVar1 * 3 + *(int *)(param_2 + 0x16a0) + 0x11;
  return iVar1;
}

