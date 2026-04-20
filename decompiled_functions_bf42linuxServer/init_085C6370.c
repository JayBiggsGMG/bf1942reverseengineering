// Original: init
// Cleaned: init
// Address: 0x085C6370


/* dice::bf::ai::BBPMedicAssist::init(unsigned int, int, dice::bf::ai::Bot*) */

int __thiscall dice::bf::ai::BBPMedicAssist::init(BBPMedicAssist *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  undefined4 in_stack_0000000c;
  int *in_stack_00000010;
  
  iVar1 = (**(code **)(*in_stack_00000010 + 0xe0))();
  *(undefined1 *)(iVar1 + *(int *)(this + 4)) = 1;
  iVar1 = (**(code **)(*in_stack_00000010 + 0xe0))();
  *(EVP_PKEY_CTX **)(*(int *)(this + 0xc) + iVar1 * 4) = ctx;
  iVar1 = (**(code **)(*in_stack_00000010 + 0xe0))();
  *(undefined4 *)(*(int *)(this + 0x10) + iVar1 * 4) = in_stack_0000000c;
  return iVar1;
}

