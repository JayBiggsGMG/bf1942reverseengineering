/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ObjectAssembler::renderDefault
 * Entry: 001e829c
 * Naming: semantic
 */


/* dice::ref2::tool::ObjectAssembler::renderDefault(dice::ref2::world::IObject*,
   dice::ref2::rend::IRenderView*, __bool8) */

void __thiscall
dice::ref2::tool::ObjectAssembler::renderDefault
          (undefined8 param_1,ulonglong param_2,undefined8 param_3,ulonglong param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  int *piVar8;
  float *pfVar9;
  int *piVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  ulonglong local_118;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined1 local_f0;
  BaseMatrix4<float> aBStack_e8 [64];
  BaseMatrix4<float> aBStack_a8 [168];
  
  iVar6 = FUN_007a44bc();
  if ((param_2 & 0xffffffff) != 0) {
    piVar10 = (int *)param_2;
    puVar7 = (undefined8 *)(**(code **)(*piVar10 + 0x38))(param_2);
    local_150 = *puVar7;
    local_148 = puVar7[1];
    local_140 = puVar7[2];
    local_138 = puVar7[3];
    local_130 = puVar7[4];
    local_128 = puVar7[5];
    local_120 = puVar7[6];
    local_118 = puVar7[7];
    piVar8 = (int *)(**(code **)(*piVar10 + 0x20))(param_2,0x492fe0fe,0x492fe0fe);
    if (piVar8 == (int *)0x0) {
      local_118 = local_118 & 0xffffffff;
      local_120 = 0;
      dVar11 = (double)(**(code **)(*piVar10 + 0x40))(param_2);
      local_120._4_4_ = (float)((double)local_120._4_4_ * dVar11);
      local_150 = CONCAT44((float)((double)local_150._0_4_ * dVar11),
                           (float)((double)local_150._4_4_ * dVar11));
      local_140 = CONCAT44((float)((double)local_140._0_4_ * dVar11),
                           (float)((double)local_140._4_4_ * dVar11));
      local_130 = CONCAT44((float)((double)local_130._0_4_ * dVar11),
                           (float)((double)local_130._4_4_ * dVar11));
      local_148 = CONCAT44((float)((double)local_148._0_4_ * dVar11),local_148._4_4_);
      local_138 = CONCAT44((float)((double)local_138._0_4_ * dVar11),local_138._4_4_);
      local_128 = CONCAT44((float)((double)local_128._0_4_ * dVar11),local_128._4_4_);
      local_120._0_4_ = (float)((double)local_120._0_4_ * dVar11);
      local_118._0_4_ = (float)((double)local_118._0_4_ * dVar11);
      pfVar9 = (float *)(**(code **)(*piVar10 + 0x30))(param_2);
      local_120 = CONCAT44(local_120._0_4_ + *pfVar9,local_120._4_4_ + pfVar9[1]);
      local_118 = CONCAT44(local_118._0_4_ + pfVar9[2],local_118._4_4_);
    }
    else {
      pfVar9 = (float *)(**(code **)(*piVar8 + 0x1c))();
      local_10c = pfVar9[1];
      local_100 = pfVar9[4];
      local_110 = *pfVar9;
      local_104 = pfVar9[3];
      local_108 = pfVar9[2];
      local_fc = pfVar9[5];
      dVar16 = (double)local_100;
      dVar15 = (double)local_10c;
      dVar14 = (double)local_104;
      fVar2 = (float)(dVar15 + dVar16) * 0.5;
      dVar18 = (double)local_fc;
      dVar17 = (double)local_108;
      fVar3 = (float)((double)local_110 + dVar14) * 0.5;
      fVar4 = (float)(dVar17 + dVar18) * 0.5;
      local_f8 = pfVar9[6];
      local_f4 = pfVar9[7];
      local_f0 = *(undefined1 *)(pfVar9 + 8);
      dVar13 = (double)(local_118._0_4_ +
                       local_128._0_4_ * fVar4 + local_148._0_4_ * fVar3 + local_138._0_4_ * fVar2);
      dVar12 = (double)(local_120._4_4_ +
                       local_130._4_4_ * fVar4 + local_150._4_4_ * fVar3 + local_140._4_4_ * fVar2);
      dVar11 = (double)(local_120._0_4_ +
                       local_130._0_4_ * fVar4 + local_150._0_4_ * fVar3 + local_140._0_4_ * fVar2);
      local_118 = local_118 & 0xffffffff;
      local_120 = 0;
      BaseMatrix4<float>::BaseMatrix4(aBStack_e8,(BaseMatrix4 *)&local_150);
      BaseMatrix4<float>::setTranspose((BaseMatrix4<float> *)&local_150,(BaseMatrix4 *)aBStack_e8);
      fVar2 = (float)(dVar14 - (double)local_110) * 0.5;
      fVar3 = (float)(dVar16 - dVar15) * 0.5;
      local_120._4_4_ = local_120._4_4_ * fVar3;
      fVar4 = (float)(dVar18 - dVar17) * 0.5;
      local_150 = CONCAT44(local_150._0_4_ * fVar2,local_150._4_4_ * fVar3);
      local_140 = CONCAT44(local_140._0_4_ * fVar2,local_140._4_4_ * fVar3);
      local_130 = CONCAT44(local_130._0_4_ * fVar2,local_130._4_4_ * fVar3);
      local_148 = CONCAT44(local_148._0_4_ * fVar4,local_148._4_4_);
      local_138 = CONCAT44(local_138._0_4_ * fVar4,local_138._4_4_);
      local_128 = CONCAT44(local_128._0_4_ * fVar4,local_128._4_4_);
      local_120._0_4_ = local_120._0_4_ * fVar2;
      local_118._0_4_ = local_118._0_4_ * fVar4;
      BaseMatrix4<float>::BaseMatrix4(aBStack_a8,(BaseMatrix4 *)&local_150);
      BaseMatrix4<float>::setTranspose((BaseMatrix4<float> *)&local_150,(BaseMatrix4 *)aBStack_a8);
      local_120 = CONCAT44((float)((double)local_120._0_4_ + dVar11),
                           (float)((double)local_120._4_4_ + dVar12));
      local_118 = CONCAT44((float)((double)local_118._0_4_ + dVar13),local_118._4_4_);
    }
    rend::States::push();
    iVar5 = rend::States::m_topStack;
    DAT_009ba9cb = 0;
    if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
      iVar1 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar1 * 4 + 0x80) = 0x13;
      *(int *)(iVar5 + 0x280) = iVar1 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
    }
    iVar5 = rend::States::m_topStack;
    *(undefined8 *)(rend::States::m_topStack + 0x284) = local_150;
    *(undefined8 *)(iVar5 + 0x28c) = local_148;
    *(undefined8 *)(iVar5 + 0x294) = local_140;
    *(undefined8 *)(iVar5 + 0x29c) = local_138;
    *(undefined8 *)(iVar5 + 0x2a4) = local_130;
    *(undefined8 *)(iVar5 + 0x2ac) = local_128;
    *(undefined8 *)(iVar5 + 0x2b4) = local_120;
    *(ulonglong *)(iVar5 + 700) = local_118;
    (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,&local_150);
    if ((param_4 & 0xff) == 0) {
      (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(iVar6 + 8),0);
    }
    else {
      (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(iVar6 + 0xc),0);
    }
    (**(code **)(*rend::renderer + 0x84))(rend::renderer,2,0,0);
    rend::States::pop();
  }
  FUN_007a4508();
  return;
}


