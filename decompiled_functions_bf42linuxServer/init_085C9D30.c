// Original: init
// Cleaned: init
// Address: 0x085C9D30


/* dice::bf::ai::BBPRoam2d::init(dice::bf::ai::Bot*, dice::ref2::Pos3 const&) */

int __thiscall dice::bf::ai::BBPRoam2d::init(BBPRoam2d *this,EVP_PKEY_CTX *ctx)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_stack_0000000c;
  
  iVar2 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined1 *)(iVar2 + *(int *)(this + 4)) = 1;
  iVar2 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  puVar1 = (undefined4 *)(*(int *)(this + 0xc) + iVar2 * 0xc);
  *puVar1 = *in_stack_0000000c;
  puVar1[1] = in_stack_0000000c[1];
  puVar1[2] = in_stack_0000000c[2];
  return (int)puVar1;
}

