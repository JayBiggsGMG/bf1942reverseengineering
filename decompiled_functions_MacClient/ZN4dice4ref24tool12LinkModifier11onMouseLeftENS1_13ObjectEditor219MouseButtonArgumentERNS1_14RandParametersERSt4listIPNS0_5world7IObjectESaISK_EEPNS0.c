/*
 * Program: Battlefield 1942
 * Function: __ZN4dice4ref24tool12LinkModifier11onMouseLeftENS1_13ObjectEditor219MouseButtonArgumentERNS1_14RandParametersERSt4listIPNS0_5world7IObjectESaISK_EEPNS0_4rend11IRenderViewE
 * Entry: 001d3080
 * Naming: semantic
 */


void __ZN4dice4ref24tool12LinkModifier11onMouseLeftENS1_13ObjectEditor219MouseButtonArgumentERNS1_14RandParametersERSt4listIPNS0_5world7IObjectESaISK_EEPNS0_4rend11IRenderViewE
               (LinkModifier *param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5,IRenderView *param_6)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  char cStack0000001c;
  undefined4 uStack00000020;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  BaseMatrix4<float> aBStack_58 [88];
  
  cStack0000001c = (char)((uint)param_2 >> 0x18);
  if (cStack0000001c != '\0') {
    local_c0 = 0.0;
    local_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
    local_b0 = 0.0;
    local_ac = 0.0;
    _cStack0000001c = param_2;
    uStack00000020 = param_3;
    puVar1 = (undefined8 *)(**(code **)(*(int *)param_6 + 0x60))(param_6);
    local_98 = *puVar1;
    local_90 = puVar1[1];
    local_88 = puVar1[2];
    local_80 = puVar1[3];
    local_78 = puVar1[4];
    local_70 = puVar1[5];
    local_68 = puVar1[6];
    local_60 = puVar1[7];
    dice::ref2::BaseMatrix4<float>::BaseMatrix4(aBStack_58,(BaseMatrix4 *)&local_98);
    dice::ref2::BaseMatrix4<float>::setInverse
              ((BaseMatrix4<float> *)&local_98,(BaseMatrix4 *)aBStack_58);
    local_c0 = local_68._0_4_ + local_78._0_4_ * 0.0 + local_98._0_4_ * 0.0 + local_88._0_4_ * 0.0;
    local_bc = local_68._4_4_ + local_78._4_4_ * 0.0 + local_98._4_4_ * 0.0 + local_88._4_4_ * 0.0;
    local_b8 = local_60._0_4_ + local_70._0_4_ * 0.0 + local_90._0_4_ * 0.0 + local_80._0_4_ * 0.0;
    dice::ref2::tool::get3DPos
              (*(float *)(param_1 + 0x14),*(float *)(param_1 + 0x18),(IRenderView *)&local_a8);
    local_ac = local_60._0_4_ +
               local_70._0_4_ * local_a0 + local_90._0_4_ * local_a8 + local_80._0_4_ * local_a4;
    local_b0 = local_68._4_4_ +
               local_78._4_4_ * local_a0 + local_98._4_4_ * local_a8 + local_88._4_4_ * local_a4;
    local_b4 = local_68._0_4_ +
               local_78._0_4_ * local_a0 + local_98._0_4_ * local_a8 + local_88._0_4_ * local_a4;
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar2 = dice::ref2::tool::rayObjectIntersection((Vec3 *)&local_c0,(Vec3 *)&local_b4,param_6);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
    }
    else {
      uVar2 = dice::ref2::tool::rayObjectIntersection((Vec3 *)&local_c0,(Vec3 *)&local_b4,param_6);
      *(undefined4 *)(param_1 + 0x10) = uVar2;
    }
    dice::ref2::tool::LinkModifier::createParentChildLink(param_1);
  }
  return;
}


