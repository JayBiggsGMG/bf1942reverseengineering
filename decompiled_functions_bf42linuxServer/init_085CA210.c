// Original: init
// Cleaned: init
// Address: 0x085CA210


/* dice::bf::ai::BBPRoam3d::init(unsigned int, dice::bf::ai::Bot*) */

int __thiscall dice::bf::ai::BBPRoam3d::init(BBPRoam3d *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  int *in_stack_0000000c;
  
  iVar1 = (**(code **)(*in_stack_0000000c + 0xe0))();
  *(EVP_PKEY_CTX **)(*(int *)(this + 0x10) + iVar1 * 4) = ctx;
  iVar1 = (**(code **)(*in_stack_0000000c + 0xe0))();
  *(undefined1 *)(iVar1 + *(int *)(this + 4)) = 1;
  return iVar1;
}

