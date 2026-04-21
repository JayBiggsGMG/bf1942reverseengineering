// Original: BAPARoll3d
// Cleaned: BAPARoll3d
// Address: 0x0854EF20


/* dice::bf::ai::BAPARoll3d::BAPARoll3d(dice::bf::ai::Bot*, int, float, float,
   dice::bf::ai::BAPCondition*, unsigned long long, float, int) */

void __thiscall
dice::bf::ai::BAPARoll3d::BAPARoll3d
          (BAPARoll3d *this,Bot *param_1,int param_2,float param_3,float param_4,
          BAPCondition *param_5,ulonglong param_6,float param_7,int param_8)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  longdouble lVar8;
  Vec3 *pVVar9;
  undefined4 *puVar10;
  undefined4 local_184;
  undefined4 local_180;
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
  piVar7 = informationManager;
  pVVar9 = (Vec3 *)(this + 0x60);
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
  local_180 = 0;
  local_184 = 0;
  uVar2 = (**(code **)(*(int *)param_1 + 0xd0))();
  uVar3 = uVar2 & 0xffff;
  if (uVar3 != 0) {
    uVar2 = uVar2 >> 0x10;
    iVar4 = *piVar7 + uVar3 * 8;
    if (*(ushort *)(iVar4 + -2) == uVar2) {
      piVar7 = *(int **)(iVar4 + -8);
      goto LAB_0854f035;
    }
  }
  piVar7 = (int *)0x0;
LAB_0854f035:
  puVar10 = &local_184;
  uVar3 = uVar2;
  (**(code **)(*piVar7 + 0x2c))(local_4c,piVar7);
  ref2::vec3ToVec2XZ(local_4c,(Vec2 *)param_1);
  ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::normalize
            ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_184);
  ref2::addVec2ToVec3XZ((Vec2 *)&local_184,pVVar9);
  iVar4 = (**(code **)(*piVar7 + 0x28))(piVar7,pVVar9,puVar10,uVar2,uVar3);
  uVar5 = *(undefined4 *)(iVar4 + 0x14);
  uVar1 = *(undefined4 *)(iVar4 + 0x18);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(iVar4 + 0x10);
  *(undefined4 *)(this + 0x7c) = uVar5;
  *(undefined4 *)(this + 0x80) = uVar1;
  iVar4 = (**(code **)(*piVar7 + 0x28))(piVar7);
  uVar5 = *(undefined4 *)(iVar4 + 0x14);
  uVar1 = *(undefined4 *)(iVar4 + 0x18);
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(iVar4 + 0x10);
  *(undefined4 *)(this + 0x74) = uVar1;
  *(undefined4 *)(this + 0x70) = uVar5;
  piVar6 = (int *)0x0;
  *(int *)(this + 0x10) = param_8;
  *(BAPARoll3d **)(*(int *)(this + 0x84) + 4) = this;
  if (piVar7 != (int *)0xffffffdc) {
    piVar6 = (int *)piVar7[0xb];
  }
  uVar5 = (**(code **)(*piVar6 + 0x14))(piVar6);
  lVar8 = (longdouble)(**(code **)(*piVar7 + 0x24))(piVar7,uVar5);
  *(float *)(this + 0x38) = (float)lVar8;
  *(ulonglong *)(this + 8) = param_6;
  return;
}

