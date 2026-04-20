// Original: init
// Cleaned: init
// Address: 0x085D0670


/* dice::bf::ai::BBPTakeCoverInfantry::init(dice::bf::ai::Bot*, dice::ref2::Pos3 const&,
   dice::ref2::Pos3 const&, unsigned int) */

int __thiscall
dice::bf::ai::BBPTakeCoverInfantry::init(BBPTakeCoverInfantry *this,EVP_PKEY_CTX *ctx)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 in_stack_00000014;
  
  iVar2 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined4 *)(*(int *)(this + 0xc) + iVar2 * 4) = in_stack_00000014;
  iVar2 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + iVar2 * 0xc);
  *puVar1 = *in_stack_00000010;
  puVar1[1] = in_stack_00000010[1];
  puVar1[2] = in_stack_00000010[2];
  iVar2 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  puVar1 = (undefined4 *)(*(int *)(this + 0x14) + iVar2 * 0xc);
  *puVar1 = *in_stack_0000000c;
  puVar1[1] = in_stack_0000000c[1];
  puVar1[2] = in_stack_0000000c[2];
  iVar2 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined1 *)(iVar2 + *(int *)(this + 0x1c)) = 0;
  iVar2 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined1 *)(iVar2 + *(int *)(this + 4)) = 1;
  return iVar2;
}

