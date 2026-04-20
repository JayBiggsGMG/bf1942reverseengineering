// Original: init
// Cleaned: init
// Address: 0x085C5110


/* dice::bf::ai::BBPIdle3d::init(float, dice::bf::ai::Bot*) */

int __thiscall dice::bf::ai::BBPIdle3d::init(BBPIdle3d *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  int *in_stack_0000000c;
  
  iVar1 = (**(code **)(*in_stack_0000000c + 0xe0))();
  *(EVP_PKEY_CTX **)(*(int *)(this + 0xc) + iVar1 * 4) = ctx;
  iVar1 = (**(code **)(*in_stack_0000000c + 0xe0))();
  *(undefined1 *)(iVar1 + *(int *)(this + 4)) = 1;
  return iVar1;
}

