// Original: init
// Cleaned: init
// Address: 0x08591B50


/* dice::bf::ai::BBPBailOut::init(dice::bf::ai::Bot*) */

int __thiscall dice::bf::ai::BBPBailOut::init(BBPBailOut *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined1 *)(iVar1 + *(int *)(this + 4)) = 1;
  return iVar1;
}

