// Original: init
// Cleaned: init
// Address: 0x085C49B0


/* dice::bf::ai::BBPIdle2d::init(dice::bf::ai::Bot*) */

int __thiscall dice::bf::ai::BBPIdle2d::init(BBPIdle2d *this,EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined1 *)(iVar1 + *(int *)(this + 4)) = 1;
  return iVar1;
}

