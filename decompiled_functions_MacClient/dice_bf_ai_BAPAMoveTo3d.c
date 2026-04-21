/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPAMoveTo3d::BAPAMoveTo3d
 * Entry: 006e1e48
 * Naming: semantic
 */


/* dice::bf::ai::BAPAMoveTo3d::BAPAMoveTo3d(dice::bf::ai::Bot*, dice::ref2::Pos3 const&,
   dice::ref2::Pos3 const&, float, float, dice::bf::ai::BAPCondition*, unsigned long long, float,
   int) */

void __thiscall
dice::bf::ai::BAPAMoveTo3d::BAPAMoveTo3d
          (BAPAMoveTo3d *this,Bot *param_1,Pos3 *param_2,Pos3 *param_3,float param_4,float param_5,
          BAPCondition *param_6,ulonglong param_7,float param_8,int param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int *piVar5;
  ulonglong uVar6;
  int *piVar8;
  undefined8 uVar7;
  int iVar9;
  undefined4 *puVar10;
  undefined4 in_r10;
  double dVar11;
  undefined4 in_stack_00000038;
  undefined4 in_stack_00000040;
  
  uVar1 = *(undefined4 *)param_2;
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  uVar2 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 8) = 0;
  uVar3 = *(undefined4 *)(param_2 + 8);
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_009445fc;
  *(float *)(this + 0x20) = param_4;
  *(float *)(this + 0x24) = param_5;
  *(int *)(this + 0x28) = param_9;
  *(undefined4 *)(this + 0x2c) = uVar1;
  *(undefined4 *)(this + 0x30) = uVar2;
  *(undefined4 *)(this + 0x34) = uVar3;
  *(float *)(this + 0x3c) = param_8;
  *(float *)(this + 0x40) = 0.0;
  *(undefined4 *)(this + 0x44) = 0;
  *(float *)(this + 0x4c) = 0.0;
  *(float *)(this + 0x50) = 0.0;
  *(float *)(this + 0x54) = 0.0;
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x60) = 0.0;
  *(float *)(this + 100) = 0.0;
  *(float *)(this + 0x68) = 0.0;
  *(float *)(this + 0x6c) = 0.0;
  uVar6 = (**(code **)(*(int *)param_1 + 0xd0))();
  if ((uVar6 & 0xffff) != 0) {
    puVar4 = (uint *)(*informationManager + (int)(((uVar6 & 0xffff) - 1 & 0xffffffff) << 3));
    if ((uVar6 << 0x20) >> 0x30 == (ulonglong)*(ushort *)(puVar4 + 1)) {
      uVar6 = (ulonglong)*puVar4;
      goto LAB_006e1f74;
    }
  }
  uVar6 = 0;
LAB_006e1f74:
  *(undefined4 *)(this + 0x10) = in_stack_00000040;
  *(BAPAMoveTo3d **)(*(int *)(this + 0x28) + 4) = this;
  piVar5 = (int *)uVar6;
  if (uVar6 == 0xffffffffffffffdc) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)piVar5[0xb];
  }
  uVar7 = (**(code **)(*piVar8 + 0x14))();
  dVar11 = (double)(**(code **)(*piVar5 + 0x24))(uVar6,uVar7);
  *(float *)(this + 0x48) = (float)dVar11;
  *(undefined4 *)(this + 0xc) = in_stack_00000038;
  *(undefined4 *)(this + 8) = in_r10;
  iVar9 = (**(code **)(*piVar5 + 0x28))(uVar6);
  uVar1 = *(undefined4 *)(iVar9 + 0x28);
  uVar2 = *(undefined4 *)(iVar9 + 0x24);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(iVar9 + 0x20);
  *(undefined4 *)(this + 0x50) = uVar2;
  *(undefined4 *)(this + 0x54) = uVar1;
  puVar10 = (undefined4 *)(**(code **)(*piVar5 + 0x28))(uVar6);
  uVar1 = puVar10[2];
  uVar2 = puVar10[1];
  *(undefined4 *)(this + 100) = *puVar10;
  *(undefined4 *)(this + 0x68) = uVar2;
  *(undefined4 *)(this + 0x6c) = uVar1;
  iVar9 = (**(code **)(*piVar5 + 0x28))(uVar6);
  uVar1 = *(undefined4 *)(iVar9 + 0x18);
  uVar2 = *(undefined4 *)(iVar9 + 0x14);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(iVar9 + 0x10);
  *(undefined4 *)(this + 0x5c) = uVar2;
  *(undefined4 *)(this + 0x60) = uVar1;
  return;
}


