// Original: init
// Cleaned: init
// Address: 0x0859DF90


/* dice::bf::ai::BBPFire2dDriver::init(dice::bf::ai::Bot*, unsigned int, int, bool, bool, bool) */

int __thiscall dice::bf::ai::BBPFire2dDriver::init(BBPFire2dDriver *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  BBPFire2dDriver in_stack_00000014;
  BBPFire2dDriver in_stack_00000018;
  undefined1 in_stack_0000001c;
  
  iVar1 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined1 *)(iVar1 + *(int *)(this + 4)) = 1;
  iVar1 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined4 *)(*(int *)(this + 0xc) + iVar1 * 4) = in_stack_0000000c;
  iVar1 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined1 *)(iVar1 + *(int *)(this + 0x1c)) = in_stack_0000001c;
  iVar1 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined4 *)(*(int *)(this + 0x10) + iVar1 * 4) = in_stack_00000010;
  this[0x14] = in_stack_00000014;
  this[0x15] = in_stack_00000018;
  return CONCAT31((int3)((uint)iVar1 >> 8),in_stack_00000014);
}

