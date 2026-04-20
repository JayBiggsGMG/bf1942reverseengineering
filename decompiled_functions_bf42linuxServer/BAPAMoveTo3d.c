// Original: BAPAMoveTo3d
// Cleaned: BAPAMoveTo3d
// Address: 0x08547970


/* dice::bf::ai::BAPAMoveTo3d::BAPAMoveTo3d(dice::bf::ai::Bot*, dice::ref2::Pos3 const&,
   dice::ref2::Pos3 const&, float, float, dice::bf::ai::BAPCondition*, unsigned long long, float,
   int) */

void __thiscall
dice::bf::ai::BAPAMoveTo3d::BAPAMoveTo3d
          (BAPAMoveTo3d *this,Bot *param_1,Pos3 *param_2,Pos3 *param_3,float param_4,float param_5,
          BAPCondition *param_6,ulonglong param_7,float param_8,int param_9)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  longdouble lVar8;
  
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(float *)(this + 0x20) = param_4;
  *(undefined ***)this = &PTR_execute_0870b928;
  *(float *)(this + 0x24) = param_5;
  *(BAPCondition **)(this + 0x28) = param_6;
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_2 + 8);
  *(float *)(this + 0x3c) = param_8;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  piVar7 = informationManager;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  uVar2 = (**(code **)(*(int *)param_1 + 0xd0))(param_1);
  if (((uVar2 & 0xffff) == 0) ||
     (iVar4 = *piVar7 + (uVar2 & 0xffff) * 8, (uint)*(ushort *)(iVar4 + -2) != uVar2 >> 0x10)) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = *(int **)(iVar4 + -8);
  }
  piVar6 = (int *)0x0;
  *(int *)(this + 0x10) = param_9;
  *(BAPAMoveTo3d **)(*(int *)(this + 0x28) + 4) = this;
  if (piVar7 != (int *)0xffffffdc) {
    piVar6 = (int *)piVar7[0xb];
  }
  uVar3 = (**(code **)(*piVar6 + 0x14))(piVar6);
  lVar8 = (longdouble)(**(code **)(*piVar7 + 0x24))(piVar7,uVar3);
  *(float *)(this + 0x48) = (float)lVar8;
  *(ulonglong *)(this + 8) = param_7;
  iVar4 = (**(code **)(*piVar7 + 0x28))(piVar7);
  uVar3 = *(undefined4 *)(iVar4 + 0x24);
  uVar1 = *(undefined4 *)(iVar4 + 0x28);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(iVar4 + 0x20);
  *(undefined4 *)(this + 0x50) = uVar3;
  *(undefined4 *)(this + 0x54) = uVar1;
  puVar5 = (undefined4 *)(**(code **)(*piVar7 + 0x28))(piVar7);
  uVar3 = puVar5[1];
  uVar1 = puVar5[2];
  *(undefined4 *)(this + 100) = *puVar5;
  *(undefined4 *)(this + 0x68) = uVar3;
  *(undefined4 *)(this + 0x6c) = uVar1;
  iVar4 = (**(code **)(*piVar7 + 0x28))(piVar7);
  uVar3 = *(undefined4 *)(iVar4 + 0x14);
  uVar1 = *(undefined4 *)(iVar4 + 0x18);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(iVar4 + 0x10);
  *(undefined4 *)(this + 0x5c) = uVar3;
  *(undefined4 *)(this + 0x60) = uVar1;
  return;
}

