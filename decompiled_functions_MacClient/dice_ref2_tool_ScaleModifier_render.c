/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::ScaleModifier::render
 * Entry: 001e0548
 * Naming: semantic
 */


/* dice::ref2::tool::ScaleModifier::render(std::list<dice::ref2::world::IObject*,
   std::allocator<dice::ref2::world::IObject*> >&, dice::ref2::fx::IFont*,
   dice::ref2::rend::IRenderView*) */

void __thiscall
dice::ref2::tool::ScaleModifier::render
          (ScaleModifier *this,list *param_1,IFont *param_2,IRenderView *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined8 *puVar5;
  ScaleModifier *pSVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  double dVar11;
  float local_b0;
  float local_a0;
  float local_90;
  float local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (*(int *)param_1 != 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 8) + 8);
    iVar3 = (**(code **)(*(int *)param_3 + 0x60))(param_3,param_1,param_2);
    uVar10 = *(undefined8 *)(iVar3 + 8);
    uVar9 = *(undefined8 *)(iVar3 + 0x18);
    uVar8 = *(undefined8 *)(iVar3 + 0x28);
    uVar7 = *(undefined8 *)(iVar3 + 0x38);
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x30))(piVar1);
    local_a0 = (float)((ulonglong)uVar9 >> 0x20);
    local_b0 = (float)((ulonglong)uVar10 >> 0x20);
    local_90 = (float)((ulonglong)uVar8 >> 0x20);
    local_80 = (float)((ulonglong)uVar7 >> 0x20);
    dVar11 = (double)(*(float *)(this + 0x48) *
                     (local_80 + local_90 * pfVar4[2] + local_b0 * *pfVar4 + local_a0 * pfVar4[1]));
    puVar5 = (undefined8 *)(**(code **)(*piVar1 + 0x38))(piVar1);
    local_48._4_4_ = (float)(dVar11 * 0.0);
    local_78._0_4_ = (float)((ulonglong)*puVar5 >> 0x20);
    local_78._4_4_ = (float)*puVar5;
    local_70._0_4_ = (float)((ulonglong)puVar5[1] >> 0x20);
    local_68._0_4_ = (float)((ulonglong)puVar5[2] >> 0x20);
    local_68._4_4_ = (float)puVar5[2];
    local_60._0_4_ = (float)((ulonglong)puVar5[3] >> 0x20);
    local_58._0_4_ = (float)((ulonglong)puVar5[4] >> 0x20);
    local_58._4_4_ = (float)puVar5[4];
    local_50._0_4_ = (float)((ulonglong)puVar5[5] >> 0x20);
    local_78 = CONCAT44((float)((double)local_78._0_4_ * dVar11),
                        (float)((double)local_78._4_4_ * dVar11));
    local_68 = CONCAT44((float)((double)local_68._0_4_ * dVar11),
                        (float)((double)local_68._4_4_ * dVar11));
    local_58 = CONCAT44((float)((double)local_58._0_4_ * dVar11),
                        (float)((double)local_58._4_4_ * dVar11));
    local_70 = CONCAT44((float)((double)local_70._0_4_ * dVar11),(int)puVar5[1]);
    local_60 = CONCAT44((float)((double)local_60._0_4_ * dVar11),(int)puVar5[3]);
    local_50 = CONCAT44((float)((double)local_50._0_4_ * dVar11),(int)puVar5[5]);
    local_40._4_4_ = (undefined4)puVar5[7];
    local_40._0_4_ = local_48._4_4_;
    local_48._0_4_ = local_48._4_4_;
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x30))(piVar1);
    local_48 = CONCAT44(local_48._0_4_ + *pfVar4,local_48._4_4_ + pfVar4[1]);
    local_40 = CONCAT44(local_40._0_4_ + pfVar4[2],local_40._4_4_);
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
    *(undefined8 *)(rend::States::m_topStack + 0x284) = local_78;
    *(undefined8 *)(iVar3 + 0x28c) = local_70;
    *(undefined8 *)(iVar3 + 0x294) = local_68;
    *(undefined8 *)(iVar3 + 0x29c) = local_60;
    *(undefined8 *)(iVar3 + 0x2a4) = local_58;
    *(undefined8 *)(iVar3 + 0x2ac) = local_50;
    *(undefined8 *)(iVar3 + 0x2b4) = local_48;
    *(undefined8 *)(iVar3 + 700) = local_40;
    (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,&local_78);
    iVar3 = 0;
    pSVar6 = this;
    do {
      if (iVar3 == *(int *)(this + 0x3c)) {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pSVar6 + 0x20),0);
      }
      else {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pSVar6 + 4),0);
      }
      (**(code **)(*rend::renderer + 0x84))(rend::renderer,6,0,0);
      iVar3 = iVar3 + 1;
      pSVar6 = pSVar6 + 4;
    } while (iVar3 < 4);
    iVar3 = 4;
    pSVar6 = this + 0x10;
    do {
      if (iVar3 == *(int *)(this + 0x3c) + 4) {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pSVar6 + 0x20),0);
      }
      else {
        (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(pSVar6 + 4),0);
      }
      (**(code **)(*rend::renderer + 0x84))(rend::renderer,2,0,0);
      iVar3 = iVar3 + 1;
      pSVar6 = pSVar6 + 4;
    } while (iVar3 < 7);
    rend::States::pop();
  }
  return;
}


