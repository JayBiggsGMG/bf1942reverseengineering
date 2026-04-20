/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::LinkModifier::renderMarker
 * Entry: 001d2d6c
 * Naming: semantic
 */


/* dice::ref2::tool::LinkModifier::renderMarker(dice::ref2::world::IObject*,
   dice::ref2::rend::IRenderView*, __bool8) */

void __thiscall
dice::ref2::tool::LinkModifier::renderMarker
          (LinkModifier *this,int *param_1,int *param_2,char param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  float *pfVar5;
  double dVar6;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  ulonglong local_68;
  BaseMatrix4<float> aBStack_60 [96];
  
  if (param_1 != (int *)0x0) {
    puVar4 = (undefined8 *)(**(code **)(*param_2 + 0x60))(param_2);
    local_a0 = *puVar4;
    local_98 = puVar4[1];
    local_90 = puVar4[2];
    local_88 = puVar4[3];
    local_80 = puVar4[4];
    local_78 = puVar4[5];
    local_68 = puVar4[7] & 0xffffffff;
    local_70 = 0;
    BaseMatrix4<float>::BaseMatrix4(aBStack_60,(BaseMatrix4 *)&local_a0);
    BaseMatrix4<float>::setTranspose((BaseMatrix4<float> *)&local_a0,(BaseMatrix4 *)aBStack_60);
    dVar6 = (double)(**(code **)(*param_1 + 0x40))(param_1);
    fVar1 = (float)(dVar6 + 0.05000000074505806);
    local_70._0_4_ = local_70._0_4_ * fVar1;
    local_70._4_4_ = local_70._4_4_ * fVar1;
    local_a0 = CONCAT44(local_a0._0_4_ * fVar1,local_a0._4_4_ * fVar1);
    local_90 = CONCAT44(local_90._0_4_ * fVar1,local_90._4_4_ * fVar1);
    local_80 = CONCAT44(local_80._0_4_ * fVar1,local_80._4_4_ * fVar1);
    local_98 = CONCAT44(local_98._0_4_ * fVar1,local_98._4_4_);
    local_88 = CONCAT44(local_88._0_4_ * fVar1,local_88._4_4_);
    local_78 = CONCAT44(local_78._0_4_ * fVar1,local_78._4_4_);
    local_68._0_4_ = local_68._0_4_ * fVar1;
    pfVar5 = (float *)(**(code **)(*param_1 + 0x30))(param_1);
    local_70 = CONCAT44(local_70._0_4_ + *pfVar5,local_70._4_4_ + pfVar5[1]);
    local_68 = CONCAT44(local_68._0_4_ + pfVar5[2],local_68._4_4_);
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
    *(undefined8 *)(rend::States::m_topStack + 0x284) = local_a0;
    *(undefined8 *)(iVar3 + 0x28c) = local_98;
    *(undefined8 *)(iVar3 + 0x294) = local_90;
    *(undefined8 *)(iVar3 + 0x29c) = local_88;
    *(undefined8 *)(iVar3 + 0x2a4) = local_80;
    *(undefined8 *)(iVar3 + 0x2ac) = local_78;
    *(undefined8 *)(iVar3 + 0x2b4) = local_70;
    *(ulonglong *)(iVar3 + 700) = local_68;
    (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,&local_a0);
    if (param_4 == '\0') {
      (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(this + 4),0);
    }
    else {
      (**(code **)(*rend::renderer + 0x78))(rend::renderer,*(undefined4 *)(this + 8),0);
    }
    (**(code **)(*rend::renderer + 0x84))(rend::renderer,3,0,0);
    rend::States::pop();
  }
  return;
}


