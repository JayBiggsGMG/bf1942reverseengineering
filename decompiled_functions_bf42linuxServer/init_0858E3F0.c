// Original: init
// Cleaned: init
// Address: 0x0858E3F0


/* dice::bf::ai::BBPAvoidCollision3d::init(dice::bf::ai::Bot*, dice::ref2::Vec3&, unsigned int,
   dice::ref2::Vec3&, float) */

int __thiscall dice::bf::ai::BBPAvoidCollision3d::init(BBPAvoidCollision3d *this,EVP_PKEY_CTX *ctx)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 *in_stack_00000014;
  undefined4 in_stack_00000018;
  
  iVar2 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined1 *)(iVar2 + *(int *)(this + 4)) = 1;
  iVar2 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  puVar1 = (undefined4 *)(*(int *)(this + 0x1c) + iVar2 * 0xc);
  *puVar1 = *in_stack_0000000c;
  puVar1[1] = in_stack_0000000c[1];
  puVar1[2] = in_stack_0000000c[2];
  iVar2 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined4 *)(*(int *)(this + 0xc) + iVar2 * 4) = in_stack_00000010;
  iVar2 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + iVar2 * 0xc);
  *puVar1 = *in_stack_00000014;
  puVar1[1] = in_stack_00000014[1];
  puVar1[2] = in_stack_00000014[2];
  iVar2 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined4 *)(*(int *)(this + 0x14) + iVar2 * 4) = in_stack_00000018;
  return iVar2;
}

