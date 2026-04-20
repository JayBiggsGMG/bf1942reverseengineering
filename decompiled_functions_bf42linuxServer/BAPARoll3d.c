// Original: BAPARoll3d
// Cleaned: BAPARoll3d
// Address: 0x0854ECA0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BAPARoll3d::BAPARoll3d(dice::bf::ai::Bot*, int, float, float,
   dice::bf::ai::BAPCondition*, unsigned long long, float, int) */

void __thiscall
dice::bf::ai::BAPARoll3d::BAPARoll3d
          (BAPARoll3d *this,Bot *param_1,int param_2,float param_3,float param_4,
          BAPCondition *param_5,ulonglong param_6,float param_7,int param_8)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  undefined2 extraout_var;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  ushort uVar9;
  longdouble lVar10;
  Vec3 *pVVar11;
  undefined4 uVar12;
  float local_184;
  float local_180;
  Vec3 local_4c [60];
  
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR___cxa_pure_virtual_0870ce48;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(float *)(this + 0x14) = param_4;
  *(undefined ***)this = &PTR_execute_0870c088;
  *(float *)(this + 0x18) = param_3;
  *(int *)(this + 0x34) = param_2;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  piVar8 = informationManager;
  pVVar11 = (Vec3 *)(this + 0x60);
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(BAPCondition **)(this + 0x84) = param_5;
  local_180 = 0.0;
  local_184 = 0.0;
  uVar3 = (**(code **)(*(int *)param_1 + 0xd0))();
  uVar4 = 0;
  if ((uVar3 & 0xffff) != 0) {
    iVar6 = *piVar8 + (uVar3 & 0xffff) * 8;
    uVar4 = (uint)*(ushort *)(iVar6 + -2);
    if (uVar4 == uVar3 >> 0x10) {
      piVar8 = *(int **)(iVar6 + -8);
      goto LAB_0854edb3;
    }
  }
  piVar8 = (int *)0x0;
LAB_0854edb3:
  (**(code **)(*piVar8 + 0x2c))(local_4c,piVar8);
  ref2::vec3ToVec2XZ(local_4c,(Vec2 *)param_1);
  fVar1 = local_184 * local_184 + local_180 * local_180;
  fVar2 = ABS(fVar1 - 1.0);
  uVar9 = (ushort)(_DAT_08665f9c < fVar2) << 8 | (ushort)(NAN(_DAT_08665f9c) || NAN(fVar2)) << 10 |
          (ushort)(_DAT_08665f9c == fVar2) << 0xe;
  uVar5 = CONCAT22(extraout_var,uVar9);
  if ((char)(uVar9 >> 8) != '\0') {
    fVar2 = ABS(fVar1);
    uVar9 = (ushort)(_DAT_0867850c < fVar2) << 8 | (ushort)(NAN(_DAT_0867850c) || NAN(fVar2)) << 10
            | (ushort)(_DAT_0867850c == fVar2) << 0xe;
    uVar5 = CONCAT22(extraout_var,uVar9);
    if ((char)(uVar9 >> 8) == '\0') {
      uVar5 = 0;
      local_184 = 0.0;
      local_180 = 0.0;
    }
    else {
      local_180 = local_180 * (1.0 / SQRT(fVar1));
      local_184 = local_184 * (1.0 / SQRT(fVar1));
    }
  }
  uVar12 = uVar5;
  ref2::addVec2ToVec3XZ((Vec2 *)&local_184,pVVar11);
  iVar6 = (**(code **)(*piVar8 + 0x28))(piVar8,pVVar11,uVar5,uVar12,uVar4);
  uVar5 = *(undefined4 *)(iVar6 + 0x14);
  uVar12 = *(undefined4 *)(iVar6 + 0x18);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(iVar6 + 0x10);
  *(undefined4 *)(this + 0x7c) = uVar5;
  *(undefined4 *)(this + 0x80) = uVar12;
  iVar6 = (**(code **)(*piVar8 + 0x28))(piVar8);
  uVar5 = *(undefined4 *)(iVar6 + 0x14);
  uVar12 = *(undefined4 *)(iVar6 + 0x18);
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(iVar6 + 0x10);
  *(undefined4 *)(this + 0x74) = uVar12;
  *(undefined4 *)(this + 0x70) = uVar5;
  piVar7 = (int *)0x0;
  *(int *)(this + 0x10) = param_8;
  *(BAPARoll3d **)(*(int *)(this + 0x84) + 4) = this;
  if (piVar8 != (int *)0xffffffdc) {
    piVar7 = (int *)piVar8[0xb];
  }
  uVar5 = (**(code **)(*piVar7 + 0x14))(piVar7);
  lVar10 = (longdouble)(**(code **)(*piVar8 + 0x24))(piVar8,uVar5);
  *(float *)(this + 0x38) = (float)lVar10;
  *(ulonglong *)(this + 8) = param_6;
  return;
}

