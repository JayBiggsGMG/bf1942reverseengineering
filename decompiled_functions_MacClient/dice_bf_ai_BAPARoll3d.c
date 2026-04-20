/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BAPARoll3d::BAPARoll3d
 * Entry: 006e6028
 * Naming: semantic
 */


/* dice::bf::ai::BAPARoll3d::BAPARoll3d(dice::bf::ai::Bot*, int, float, float,
   dice::bf::ai::BAPCondition*, unsigned long long, float, int) */

void __thiscall
dice::bf::ai::BAPARoll3d::BAPARoll3d
          (BAPARoll3d *this,Bot *param_1,int param_2,float param_3,float param_4,
          BAPCondition *param_5,ulonglong param_6,float param_7,int param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  ulonglong uVar4;
  int iVar6;
  int *piVar7;
  undefined8 uVar5;
  undefined4 in_r9;
  undefined4 in_r10;
  int *piVar8;
  double dVar9;
  double dVar10;
  undefined4 in_stack_0000003c;
  float local_50;
  float local_4c;
  undefined1 auStack_48 [72];
  
  *(undefined **)this = &DAT_009724d0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_009450a0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  BAPStatement::news = BAPStatement::news + 1;
  *(undefined ***)this = &PTR_execute_009448e0;
  *(float *)(this + 0x14) = param_4;
  *(float *)(this + 0x18) = param_3;
  *(float *)(this + 0x28) = 0.0;
  *(int *)(this + 0x34) = param_2;
  *(float *)(this + 0x3c) = 0.0;
  *(float *)(this + 0x40) = 0.0;
  *(float *)(this + 0x44) = 0.0;
  *(float *)(this + 0x48) = 0.0;
  *(float *)(this + 0x4c) = 0.0;
  *(float *)(this + 0x50) = 0.0;
  *(float *)(this + 0x54) = 0.0;
  *(float *)(this + 0x58) = 0.0;
  *(float *)(this + 0x5c) = 0.0;
  *(float *)(this + 0x60) = 0.0;
  *(float *)(this + 100) = 0.0;
  *(float *)(this + 0x68) = 0.0;
  *(float *)(this + 0x6c) = 0.0;
  *(float *)(this + 0x70) = 0.0;
  *(float *)(this + 0x74) = 0.0;
  *(float *)(this + 0x78) = 0.0;
  *(float *)(this + 0x7c) = 0.0;
  *(float *)(this + 0x80) = 0.0;
  *(int *)(this + 0x84) = param_8;
  local_50 = 0.0;
  local_4c = 0.0;
  uVar4 = (**(code **)(*(int *)param_1 + 0xd0))
                    ((double)param_3,(double)param_4,(double)param_7,param_1);
  if (((uVar4 & 0xffff) == 0) ||
     (puVar3 = (uint *)(*informationManager + (int)(((uVar4 & 0xffff) - 1 & 0xffffffff) << 3)),
     (uVar4 << 0x20) >> 0x30 != (ulonglong)*(ushort *)(puVar3 + 1))) {
    uVar4 = 0;
  }
  else {
    uVar4 = (ulonglong)*puVar3;
  }
  piVar8 = (int *)uVar4;
  (**(code **)(*piVar8 + 0x2c))(auStack_48,uVar4);
  ref2::vec3ToVec2XZ(auStack_48,(Vec2 *)&local_50);
  dVar10 = (double)(local_50 * local_50 + local_4c * local_4c);
  dVar9 = (double)_fabs((double)(float)(dVar10 - 1.0));
  if (1.1920929e-07 <= (float)dVar9) {
    dVar9 = (double)_fabs(dVar10);
    if (1.4210855e-14 <= (float)dVar9) {
      dVar9 = (double)_sqrt(dVar10);
      local_50 = local_50 * (1.0 / (float)dVar9);
      local_4c = local_4c * (1.0 / (float)dVar9);
    }
    else {
      local_50 = 0.0;
      local_4c = 0.0;
    }
  }
  ref2::addVec2ToVec3XZ((Vec2 *)&local_50,this + 0x60);
  iVar6 = (**(code **)(*piVar8 + 0x28))(uVar4);
  uVar1 = *(undefined4 *)(iVar6 + 0x18);
  uVar2 = *(undefined4 *)(iVar6 + 0x14);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(iVar6 + 0x10);
  *(undefined4 *)(this + 0x7c) = uVar2;
  *(undefined4 *)(this + 0x80) = uVar1;
  iVar6 = (**(code **)(*piVar8 + 0x28))(uVar4);
  uVar1 = *(undefined4 *)(iVar6 + 0x18);
  uVar2 = *(undefined4 *)(iVar6 + 0x14);
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(iVar6 + 0x10);
  *(undefined4 *)(this + 0x70) = uVar2;
  *(undefined4 *)(this + 0x74) = uVar1;
  *(undefined4 *)(this + 0x10) = in_stack_0000003c;
  *(BAPARoll3d **)(*(int *)(this + 0x84) + 4) = this;
  if (uVar4 == 0xffffffffffffffdc) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)piVar8[0xb];
  }
  uVar5 = (**(code **)(*piVar7 + 0x14))();
  dVar9 = (double)(**(code **)(*piVar8 + 0x24))(uVar4,uVar5);
  *(float *)(this + 0x38) = (float)dVar9;
  *(undefined4 *)(this + 0xc) = in_r10;
  *(undefined4 *)(this + 8) = in_r9;
  return;
}


