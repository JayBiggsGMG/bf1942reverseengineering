// Original: init
// Cleaned: init
// Address: 0x085962F0


/* dice::bf::ai::BBPChangeLandingCraft::init(unsigned int, bool, dice::bf::ai::Bot*) */

int __thiscall
dice::bf::ai::BBPChangeLandingCraft::init(BBPChangeLandingCraft *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  undefined1 in_stack_0000000c;
  int *in_stack_00000010;
  
  iVar1 = (**(code **)(*in_stack_00000010 + 0xe0))();
  *(undefined1 *)(iVar1 + *(int *)(this + 4)) = 1;
  iVar1 = (**(code **)(*in_stack_00000010 + 0xe0))();
  *(undefined1 *)(iVar1 + *(int *)(this + 0x10)) = in_stack_0000000c;
  iVar1 = (**(code **)(*in_stack_00000010 + 0xe0))();
  *(EVP_PKEY_CTX **)(*(int *)(this + 0xc) + iVar1 * 4) = ctx;
  return iVar1;
}

