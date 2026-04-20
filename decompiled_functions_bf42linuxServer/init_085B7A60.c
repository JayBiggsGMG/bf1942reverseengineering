// Original: init
// Cleaned: init
// Address: 0x085B7A60


/* dice::bf::ai::BBPFireGuided::init(dice::bf::ai::Bot*, unsigned int, int, bool, bool) */

int __thiscall dice::bf::ai::BBPFireGuided::init(BBPFireGuided *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  BBPFireGuided in_stack_00000018;
  
  iVar1 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined1 *)(iVar1 + *(int *)(this + 4)) = 1;
  iVar1 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined4 *)(*(int *)(this + 0xc) + iVar1 * 4) = in_stack_0000000c;
  iVar1 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined4 *)(*(int *)(this + 0x10) + iVar1 * 4) = in_stack_00000010;
  this[0x14] = SUB41(in_stack_00000014,0);
  this[0x15] = in_stack_00000018;
  return CONCAT31((int3)((uint)in_stack_00000014 >> 8),in_stack_00000018);
}

