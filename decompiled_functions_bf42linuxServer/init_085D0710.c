// Original: init
// Cleaned: init
// Address: 0x085D0710


/* dice::bf::ai::BBPTakeCoverInfantry::init(dice::bf::ai::Bot*, unsigned int, dice::ref2::Pos3
   const&, unsigned int) */

int __thiscall
dice::bf::ai::BBPTakeCoverInfantry::init(BBPTakeCoverInfantry *this,EVP_PKEY_CTX *ctx)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 in_stack_0000000c;
  undefined4 *in_stack_00000010;
  undefined4 in_stack_00000014;
  
  iVar3 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined4 *)(*(int *)(this + 0xc) + iVar3 * 4) = in_stack_00000014;
  iVar3 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  puVar1 = (undefined4 *)(*(int *)(this + 0x10) + iVar3 * 0xc);
  *puVar1 = *in_stack_00000010;
  puVar1[1] = in_stack_00000010[1];
  puVar1[2] = in_stack_00000010[2];
  iVar3 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  *(undefined4 *)(*(int *)(this + 0x18) + iVar3 * 4) = in_stack_0000000c;
  iVar3 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  piVar6 = informationManager;
  *(undefined1 *)(iVar3 + *(int *)(this + 0x1c)) = 1;
  iVar3 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
  uVar2 = *(uint *)(*(int *)(this + 0x18) + iVar3 * 4);
  uVar4 = uVar2 & 0xffff;
  if ((uVar4 == 0) || (iVar3 = *piVar6 + uVar4 * 8, (uint)*(ushort *)(iVar3 + -2) != uVar2 >> 0x10))
  {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = *(int **)(iVar3 + -8);
  }
  if (piVar6 == (int *)0x0) {
    iVar3 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
    *(undefined1 *)(iVar3 + *(int *)(this + 4)) = 0;
  }
  else {
    iVar3 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
    puVar1 = (undefined4 *)(*(int *)(this + 0x14) + iVar3 * 0xc);
    puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0x1c))(piVar6);
    *puVar1 = *puVar5;
    puVar1[1] = puVar5[1];
    puVar1[2] = puVar5[2];
    iVar3 = (**(code **)(*(int *)ctx + 0xe0))(ctx);
    *(undefined1 *)(iVar3 + *(int *)(this + 4)) = 1;
  }
  return iVar3;
}

