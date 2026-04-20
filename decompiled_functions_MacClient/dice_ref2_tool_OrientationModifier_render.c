/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::OrientationModifier::render
 * Entry: 001dc384
 * Naming: semantic
 */


/* dice::ref2::tool::OrientationModifier::render(std::list<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&, dice::ref2::fx::IFont*,
   dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::OrientationModifier::render
          (OrientationModifier *this,list *param_1,IFont *param_2,IRenderView *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined8 *puVar5;
  OrientationModifier *pOVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  double dVar11;
  float local_100;
  float local_f0;
  float local_e0;
  float local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  BaseMatrix4<float> aBStack_88 [136];
  
  if (*(int *)param_1 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 8) + 8);
    iVar3 = (**(code **)(*(int *)param_3 + 0x60))(param_3,param_1,param_2);
    uVar10 = *(undefined8 *)(iVar3 + 8);
    uVar9 = *(undefined8 *)(iVar3 + 0x18);
    uVar8 = *(undefined8 *)(iVar3 + 0x28);
    uVar7 = *(undefined8 *)(iVar3 + 0x38);
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x30))(piVar1);
    local_f0 = (float)((ulonglong)uVar9 >> 0x20);
    local_100 = (float)((ulonglong)uVar10 >> 0x20);
    local_e0 = (float)((ulonglong)uVar8 >> 0x20);
    local_d0 = (float)((ulonglong)uVar7 >> 0x20);
    dVar11 = (double)(*(float *)(this + 0x30) *
                     (local_d0 + local_e0 * pfVar4[2] + local_100 * *pfVar4 + local_f0 * pfVar4[1]))
    ;
    puVar5 = (undefined8 *)(**(code **)(*piVar1 + 0x38))(piVar1);
    local_98._4_4_ = (float)(dVar11 * 0.0);
    local_c8._0_4_ = (float)((ulonglong)*puVar5 >> 0x20);
    local_c8._4_4_ = (float)*puVar5;
    local_c0._0_4_ = (float)((ulonglong)puVar5[1] >> 0x20);
    local_b8._0_4_ = (float)((ulonglong)puVar5[2] >> 0x20);
    local_b8._4_4_ = (float)puVar5[2];
    local_b0._0_4_ = (float)((ulonglong)puVar5[3] >> 0x20);
    local_a8._0_4_ = (float)((ulonglong)puVar5[4] >> 0x20);
    local_a8._4_4_ = (float)puVar5[4];
    local_a0._0_4_ = (float)((ulonglong)puVar5[5] >> 0x20);
    local_c8 = CONCAT44((float)((double)local_c8._0_4_ * dVar11),
                        (float)((double)local_c8._4_4_ * dVar11));
    local_b8 = CONCAT44((float)((double)local_b8._0_4_ * dVar11),
                        (float)((double)local_b8._4_4_ * dVar11));
    local_a8 = CONCAT44((float)((double)local_a8._0_4_ * dVar11),
                        (float)((double)local_a8._4_4_ * dVar11));
    local_c0._4_4_ = (undefined4)puVar5[1];
    local_c0 = CONCAT44((float)((double)local_c0._0_4_ * dVar11),local_c0._4_4_);
    local_b0._4_4_ = (undefined4)puVar5[3];
    local_b0 = CONCAT44((float)((double)local_b0._0_4_ * dVar11),local_b0._4_4_);
    local_a0._4_4_ = (undefined4)puVar5[5];
    local_a0 = CONCAT44((float)((double)local_a0._0_4_ * dVar11),local_a0._4_4_);
    local_90._4_4_ = (undefined4)puVar5[7];
    local_90._0_4_ = local_98._4_4_;
    local_98._0_4_ = local_98._4_4_;
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x30))(piVar1);
    local_98 = CONCAT44(local_98._0_4_ + *pfVar4,local_98._4_4_ + pfVar4[1]);
    local_90 = CONCAT44(local_90._0_4_ + pfVar4[2],local_90._4_4_);
    (**(code **)(*(int *)param_3 + 100))(param_3);
    rend::States::push();
    iVar3 = rend::States::m_topStack;
    DAT_009ba9cb = 0;
    if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
      iVar2 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x13;
      *(int *)(iVar3 + 0x280) = iVar2 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
    }
    iVar3 = rend::States::m_topStack;
    *(undefined8 *)(rend::States::m_topStack + 0x284) = local_c8;
    *(undefined8 *)(iVar3 + 0x28c) = local_c0;
    *(undefined8 *)(iVar3 + 0x294) = local_b8;
    *(undefined8 *)(iVar3 + 0x29c) = local_b0;
    *(undefined8 *)(iVar3 + 0x2a4) = local_a8;
    *(undefined8 *)(iVar3 + 0x2ac) = local_a0;
    *(undefined8 *)(iVar3 + 0x2b4) = local_98;
    *(ulonglong *)(iVar3 + 700) = local_90;
    (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,&local_c8);
    iVar3 = 0;
    pOVar6 = this;
    do {
      if (iVar3 == *(int *)(this + 0x24)) {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pOVar6 + 0x14),0);
      }
      else {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pOVar6 + 4),0);
      }
      (**(code **)(*rend::renderer + 0x84))(rend::renderer,3,0,0);
      iVar3 = iVar3 + 1;
      pOVar6 = pOVar6 + 4;
    } while (iVar3 < 3);
    rend::States::pop();
    puVar5 = (undefined8 *)(**(code **)(*(int *)param_3 + 0x60))(param_3);
    local_c8 = *puVar5;
    local_c0 = puVar5[1];
    local_b8 = puVar5[2];
    local_b0 = puVar5[3];
    local_a8 = puVar5[4];
    local_a0 = puVar5[5];
    local_90 = puVar5[7] & 0xffffffff;
    local_98 = 0;
    BaseMatrix4<float>::BaseMatrix4(aBStack_88,(BaseMatrix4 *)&local_c8);
    BaseMatrix4<float>::setTranspose((BaseMatrix4<float> *)&local_c8,(BaseMatrix4 *)aBStack_88);
    local_98._4_4_ = (float)((double)local_98._4_4_ * dVar11);
    local_c8 = CONCAT44((float)((double)local_c8._0_4_ * dVar11),
                        (float)((double)local_c8._4_4_ * dVar11));
    local_b8 = CONCAT44((float)((double)local_b8._0_4_ * dVar11),
                        (float)((double)local_b8._4_4_ * dVar11));
    local_a8 = CONCAT44((float)((double)local_a8._0_4_ * dVar11),
                        (float)((double)local_a8._4_4_ * dVar11));
    local_c0 = CONCAT44((float)((double)local_c0._0_4_ * dVar11),local_c0._4_4_);
    local_b0 = CONCAT44((float)((double)local_b0._0_4_ * dVar11),local_b0._4_4_);
    local_a0 = CONCAT44((float)((double)local_a0._0_4_ * dVar11),local_a0._4_4_);
    local_98._0_4_ = (float)((double)local_98._0_4_ * dVar11);
    local_90._0_4_ = (float)((double)local_90._0_4_ * dVar11);
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x30))(piVar1);
    local_98 = CONCAT44(local_98._0_4_ + *pfVar4,local_98._4_4_ + pfVar4[1]);
    local_90 = CONCAT44(local_90._0_4_ + pfVar4[2],local_90._4_4_);
    rend::States::push();
    iVar3 = rend::States::m_topStack;
    DAT_009ba9cb = 0;
    if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
      iVar2 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x13;
      *(int *)(iVar3 + 0x280) = iVar2 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
    }
    iVar3 = rend::States::m_topStack;
    *(undefined8 *)(rend::States::m_topStack + 0x284) = local_c8;
    *(undefined8 *)(iVar3 + 0x28c) = local_c0;
    *(undefined8 *)(iVar3 + 0x294) = local_b8;
    *(undefined8 *)(iVar3 + 0x29c) = local_b0;
    *(undefined8 *)(iVar3 + 0x2a4) = local_a8;
    *(undefined8 *)(iVar3 + 0x2ac) = local_a0;
    *(undefined8 *)(iVar3 + 0x2b4) = local_98;
    *(ulonglong *)(iVar3 + 700) = local_90;
    (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,&local_c8);
    if (*(int *)(this + 0x24) == 3) {
      (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(this + 0x20),0);
    }
    else {
      (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(this + 0x10),0);
    }
    (**(code **)(*rend::renderer + 0x84))(rend::renderer,3,0,0);
    rend::States::pop();
  }
  return;
}


