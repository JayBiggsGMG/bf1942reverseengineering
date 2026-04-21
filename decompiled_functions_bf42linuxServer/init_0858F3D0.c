// Original: init
// Cleaned: init
// Address: 0x0858F3D0


/* dice::bf::ai::BBPAvoidCollisionInfantery::init(dice::bf::ai::Bot*, dice::ref2::Vec3&, unsigned
   int, dice::ref2::Vec3&, float) */

int __thiscall
dice::bf::ai::BBPAvoidCollisionInfantery::init(BBPAvoidCollisionInfantery *this,EVP_PKEY_CTX *ctx)

{
  undefined4 *puVar1;
  int iVar2;
  Vec3 *in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 *in_stack_00000014;
  undefined4 in_stack_00000018;
  
  iVar2 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined1 *)(iVar2 + *(int *)(this + 4)) = 1;
  iVar2 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  ref2::vec3ToVec2XZ(in_stack_0000000c,(Vec2 *)(*(int *)(this + 0x1c) + iVar2 * 8));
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

