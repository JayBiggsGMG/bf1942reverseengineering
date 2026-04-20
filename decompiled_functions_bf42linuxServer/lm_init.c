// Original: lm_init
// Cleaned: lm::init
// Address: 0x080FC1A0


void lm_init(int param_1)

{
  void *__s;
  int iVar1;
  
  __s = *(void **)(param_1 + 0x3c);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x24) * 2;
  iVar1 = *(int *)(param_1 + 0x44);
  *(undefined2 *)((int)__s + iVar1 * 2 + -2) = 0;
  memset(__s,0,iVar1 * 2 - 2);
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 2;
  iVar1 = *(int *)(param_1 + 0x7c) * 0xc;
  *(undefined4 *)(param_1 + 0x58) = 2;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(uint *)(param_1 + 0x78) = (uint)*(ushort *)(configuration_table + iVar1 + 2);
  *(uint *)(param_1 + 0x84) = (uint)*(ushort *)(configuration_table + iVar1);
  *(uint *)(param_1 + 0x88) = (uint)*(ushort *)(configuration_table + iVar1 + 4);
  *(uint *)(param_1 + 0x74) = (uint)*(ushort *)(configuration_table + iVar1 + 6);
  return;
}

