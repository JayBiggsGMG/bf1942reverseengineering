// Original: init
// Cleaned: init
// Address: 0x085A9470


/* dice::bf::ai::BBPFireInfantery::init(dice::bf::ai::Bot*, unsigned int, int, bool, bool) */

int dice::bf::ai::BBPFireInfantery::init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  int iVar2;
  int *in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  
  iVar1 = (**(code **)(*in_stack_00000008 + 0xe0))();
  *(undefined4 *)(*(int *)(ctx + 0xc) + iVar1 * 4) = in_stack_0000000c;
  *(undefined4 *)(*(int *)(ctx + 0x10) + iVar1 * 4) = in_stack_00000010;
  iVar2 = *(int *)(ctx + 4);
  if (*(char *)(iVar1 + iVar2) == '\0') {
    iVar2 = iVar1 * 0x4c;
    *(undefined4 *)(*(int *)(ctx + 0x20) + 4 + iVar2) = 0;
    *(undefined4 *)(*(int *)(ctx + 0x20) + 0xc + iVar2) = 0;
    *(undefined4 *)(*(int *)(ctx + 0x20) + 0x10 + iVar2) = 0;
    *(undefined4 *)(*(int *)(ctx + 0x20) + 0x14 + iVar2) = 0x41200000;
    *(undefined4 *)(*(int *)(ctx + 0x1c) + iVar1 * 0x38) = 0xffffffff;
    iVar2 = *(int *)(ctx + 4);
  }
  *(undefined1 *)(iVar1 + iVar2) = 1;
  return iVar2;
}

